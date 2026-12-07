#pragma once
#include <string>

class ModConfig {
public:
    std::string server = "archipelago.gg:38281";
    std::string slot;

    float tracker_window_x = 0.0f;
    float tracker_window_y = 0.0f;
    bool tracker_include_open_event_name = true;
    bool tracker_sort_event_names_alphabetically = false;
    bool tracker_include_open_car_win_name = true;
    bool tracker_sort_car_win_names_alphabetically = false;
    bool tracker_include_events = true;
    bool tracker_include_car_wins = true;
    bool tracker_include_breakables = true;
    bool tracker_include_done_sections = true;
    bool tracker_include_available_sections = true;
    bool tracker_include_not_available_sections = true;
    bool tracker_include_not_included_sections = true;
    bool  hasTrackerWindowPos = false;

    float login_window_x = 0.0f;
    float login_window_y = 0.0f;
    bool hasWindowPos = false;

    float config_window_x = 0.0f;
    float config_window_y = 0.0f;
    bool  hasConfigWindowPos = false;

    float quicktravel_window_x = 0.0f;
    float quicktravel_window_y = 0.0f;
    bool  hasQuicktravelWindowPos = false;

    float info_window_x = 0.0f;
    float info_window_y = 0.0f;
    bool  hasInfoWindowPos = false;

    int trap_traffic_duration_min = 60;
    int trap_traffic_duration_max = 60;
    float trap_traffic_intensity_min = 5.0f;
    float trap_traffic_intensity_max = 5.0f;
    float trap_boost_depletion_min = 0.0f;
    float trap_boost_depletion_max = 0.0f;

    int raceDifficulty = 0;
    int markedManDifficulty = 0;
    int stuntRunDifficulty = 0;
    int roadRageDifficulty = 0;

    bool bannerBottomUp = true;
    float bannerHoldSeconds = 10.0f;
    float bannerFadeSeconds = 1.0f;
    float bannerPromoteIntervalSeconds = 1.0f;
    int   bannerMaxVisible = 10;

    bool showIngameMessages = true;
    bool popupProgression = true;
    bool popupUseful      = true;
    bool popupFiller      = true;
    bool popupTrap        = true;

    bool deathlink = false;
    int deathlinkAmnesty = 10;
    bool useWhatYouGet = false;
    bool checkGoalOnlyOnEventAndLicense = true;
    bool allowSwapInEvents = false;
    bool enableBurningRoutesOnReceive = true;

    static ModConfig& Get();

    bool Save() const;

    ModConfig(const ModConfig&) = delete;
    ModConfig& operator=(const ModConfig&) = delete;
private:
    ModConfig();
    bool Load();
};
