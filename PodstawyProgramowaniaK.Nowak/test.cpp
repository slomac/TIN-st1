#include <iostream>
#include <random>
#include <array>
#include <vector>
#include <thread>
#include <iomanip>
#include <chrono>
#include <cstdint>

constexpr std::uint64_t LICZBA_LOSOWAN = 10'000'000'000ULL; // 10 miliardow
constexpr int MIN = 1;
constexpr int MAX = 1000;

using Liczniki = std::array<std::uint64_t, MAX + 1>;

void pracownik(std::uint64_t ile, Liczniki& wynik) {
    // Kazdy watek ma wlasny generator z wlasnym ziarnem
    std::random_device rd;
    std::seed_seq seed{rd(), rd(), rd(), rd()};
    std::mt19937_64 gen(seed);
    std::uniform_int_distribution<int> rozklad(MIN, MAX);

    Liczniki lokalne{}; // lokalne liczniki, brak wspoldzielenia pamieci
    for (std::uint64_t i = 0; i < ile; ++i) {
        ++lokalne[rozklad(gen)];
    }
    wynik = lokalne;
}

int main() {
    unsigned liczbaWatkow = std::thread::hardware_concurrency();
    if (liczbaWatkow == 0) liczbaWatkow = 4;

    std::vector<Liczniki> wyniki(liczbaWatkow);
    std::vector<std::thread> watki;

    auto start = std::chrono::steady_clock::now();

    const std::uint64_t baza = LICZBA_LOSOWAN / liczbaWatkow;
    const std::uint64_t reszta = LICZBA_LOSOWAN % liczbaWatkow;
    for (unsigned t = 0; t < liczbaWatkow; ++t) {
        std::uint64_t ile = baza + (t < reszta ? 1 : 0);
        watki.emplace_back(pracownik, ile, std::ref(wyniki[t]));
    }
    for (auto& w : watki) w.join();

    // Zsumowanie wynikow ze wszystkich watkow
    Liczniki suma{};
    for (const auto& w : wyniki)
        for (int i = MIN; i <= MAX; ++i)
            suma[i] += w[i];

    auto koniec = std::chrono::steady_clock::now();
    double sekundy = std::chrono::duration<double>(koniec - start).count();

    // Wyniki
    for (int i = MIN; i <= MAX; ++i)
        std::cout << std::setw(4) << i << ": " << suma[i] << '\n';

    std::uint64_t minW = suma[MIN], maxW = suma[MIN];
    int liczbaMin = MIN, liczbaMax = MIN;
    for (int i = MIN; i <= MAX; ++i) {
        if (suma[i] < minW) { minW = suma[i]; liczbaMin = i; }
        if (suma[i] > maxW) { maxW = suma[i]; liczbaMax = i; }
    }

    std::cout << "\nWatkow: " << liczbaWatkow;
    std::cout<< ", czas: " << std::fixed << std::setprecision(2) << sekundy << " s\n";
return 0;
}
