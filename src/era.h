// era.h - ERAs 1990s: the decade's built-in models and presets.
// Model names describe the gear's type and era; no trademarks or artist names are used.
// SPDX-License-Identifier: MIT
#pragma once

static const char* kEraName = "ERAs 1990s";
static constexpr char kEraUid[5] = "E0wN";
//                                     In    Pitch  Dist   Delay  Mod    Amp   Cab   Dyn    Rev   Master
static const bool kEraDefaultOn[10] = { true, false, true, false, false, true, true, false, true, true };

using eras::ModelDef;
static const ModelDef kEraPreamps[8] = {
    { "Clean DI",          0, { 0, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
    { "Console Channel",   2, { 2, 0.5f, 1.0f, 2500.0f, 2.0f, 20000.0f } },
    { "Cheap Mixer",       2, { 2, -1.0f, 3.0f, 1500.0f, -1.0f, 13000.0f } },
    { "Cassette 4-Track",  3, { 3, 2.0f, 0.0f, 1000.0f, -3.0f, 11000.0f } },
    { "Valve Mic Pre",     1, { 1, 2.0f, -1.0f, 600.0f, 1.5f, 16000.0f } },
    { "Distorted DI",      1, { 1, 1.0f, 4.0f, 900.0f, 2.0f, 9000.0f } },
    { "Bass Rack DI",      2, { 2, 3.0f, -3.0f, 500.0f, 1.0f, 15000.0f } },
    { "ADAT Input",        4, { 4, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
};
static const ModelDef kEraMics[8] = {
    { "No Mic", 0, {} }, { "Dynamic", 1, {} }, { "Ribbon", 2, {} }, { "Condenser", 3, {} },
    { "Room Pair", 4, {} }, { "Bullhorn", 5, {} }, { "Tape Room", 6, {} }, { "Overhead", 7, {} },
};
static const ModelDef kEraDists[8] = {
    { "Grunge Box", 10, {} }, { "Op-Amp Big Fuzz", 4, {} }, { "Orange Distortion", 2, {} }, { "Rodent Distortion", 2, {} },
    { "Green Overdrive", 0, {} }, { "Mid Scoop Metal", 9, {} }, { "Industrial Crush", 7, {} }, { "Octave Fuzz", 6, {} },
};
static const ModelDef kEraAmps[8] = {
    { "Rectified Lead", 10, {} }, { "Brit Master 800", 14, {} }, { "Hot Rod Plexi", 8, {} }, { "Black Panel Twin", 1, {} },
    { "Class A 30", 3, {} }, { "High Gain 51", 6, {} }, { "Solid State Crunch", 13, {} }, { "Bass Stack", 7, {} },
};
static const ModelDef kEraCabs[8] = {
    { "4x12 V-Type", 5, {} }, { "4x12 G12-65", 4, {} }, { "2x12 Open Back", 2, {} }, { "2x12 Blue Alnico", 1, {} },
    { "8x10 Bass", 7, {} }, { "1x15 Bass", 6, {} }, { "1x8 Practice", 8, {} }, { "2x12 Closed", 9, {} },
};
static const ModelDef kEraReverbs[8] = {
    { "Studio Room",   0, { 0.7f, 0.5f, 0.35f, 0.10f, 0.6f, 0.0f } },
    { "Rack Hall",     2, { 1.9f, 1.3f, 0.35f, 0.30f, 0.1f, 18.0f } },
    { "Rack Plate",    1, { 1.0f, 1.0f, 0.20f, 0.25f, 0.0f, 0.0f } },
    { "Big Snare",     8, { 1.4f, 1.0f, 0.30f, 0.10f, 0.3f, 0.0f } },
    { "Reverse",       9, { 1.4f, 1.2f, 0.30f, 0.20f, 0.0f, 0.0f } },
    { "Warehouse",     3, { 2.0f, 1.2f, 0.50f, 0.10f, 0.5f, 12.0f } },
    { "Spring Tank",   4, { 0.6f, 0.6f, 0.35f, 0.40f, 0.0f, 0.0f } },
    { "Ambient Cloud", 7, { 2.0f, 1.5f, 0.30f, 0.50f, 0.0f, 10.0f } },
};
static const ModelDef kEraMachines[8] = {
    { "Clean",            0, { 0, 0.0f, 0.0f, 0.0f, 22000.0f, 0.0f } },
    { "2-Inch Tape",      0, { 3, 0.8f, 1.5f, -0.5f, 18000.0f, 0.05f } },
    { "ADAT 16-Bit",      0, { 4, 0.4f, 0.0f, 0.5f, 20000.0f, 0.0f } },
    { "Cassette 4-Track", 0, { 3, 1.2f, 2.0f, -3.5f, 10000.0f, 0.25f } },
    { "Sampler 12-Bit",   1, { 4, 0.6f, 1.0f, -2.0f, 14000.0f, 0.0f } },
    { "Loudness War",     0, { 4, 1.6f, 1.5f, 2.0f, 20000.0f, 0.0f } },
    { "Console Bus",      0, { 2, 0.7f, 0.5f, 1.0f, 20000.0f, 0.0f } },
    { "Industrial Grit",  1, { 2, 1.5f, 2.0f, 1.0f, 12000.0f, 0.0f } },
};
static const ModelDef kEraDelays[8] = {
    { "Digital Delay", 0, {} }, { "Analog BBD", 2, {} }, { "Lo-Fi Delay", 6, {} }, { "Tape Echo", 1, {} },
    { "Ping Pong", 4, {} }, { "Reverse", 5, {} }, { "Ducking", 8, {} }, { "Modulated", 7, {} },
};
static const ModelDef kEraMods[8] = {
    { "Small Chorus", 0, {} }, { "Flanger", 1, {} }, { "Phaser", 2, {} }, { "Kill Switch", 20, {} },
    { "Auto Wah", 12, {} }, { "Step Filter", 13, {} }, { "Ring Mod", 7, {} }, { "Tremolo", 4, {} },
};
static const ModelDef kEraDyns[8] = {
    { "Noise Gate",    0, { 0, 0, 0, 0 } },
    { "Comp + Gate",   2, { 6.0f, 0.0f, 0.0f, 0.0f } },
    { "Pedal Squash",  8, { 3.0f, 0.10f, 0.0f, 0.0f } },
    { "VCA Bus",       6, { 4.0f, 0.0f, 0.0f, 1.0f } },
    { "FET Limiter",   4, { 2.0f, 0.15f, 0.0f, 0.0f } },
    { "Opto Leveler",  3, { 8.0f, 0.10f, 1.0f, 1.0f } },
    { "Brick Limiter", 7, { 0, 0, 0, 0 } },
    { "Volume Swell",  1, { 0, 0, 0, 0 } },
};

template <class Prog>
inline void addEraPrograms(Prog& prog)
{
    prog("GTR Seattle Chorus Grunge", { {kVolume, -2.3f}, {kDistModel, 0}, {kDrive, 65}, {kAmpModel, 3}, {kAmpGain, 40}, {kCabModel, 1}, {kModOn, 1}, {kModModel, 0},
                              {kRate, 0.9f}, {kDepth, 45}, {kModMix, 50}, {kRevModel, 0}, {kRevMix, 10} });
    prog("GTR Kill Switch Whammy", { {kVolume, -2.7f}, {kDistModel, 4}, {kDrive, 45}, {kAmpModel, 1}, {kAmpGain, 65}, {kCabModel, 1}, {kPitchOn, 1},
                                     {kPitchMode, 0}, {kSemis, 12}, {kPitchMix, 100}, {kModOn, 1}, {kModModel, 3}, {kModDiv, 13},
                                     {kDepth, 50}, {kTweak, 10}, {kModMix, 100}, {kRevOn, 0} });
    prog("GTR Fuzz Wall", { {kVolume, -4.1f}, {kDistModel, 1}, {kDrive, 85}, {kDistTone, 10}, {kAmpModel, 2}, {kAmpGain, 55}, {kCabModel, 0},
                            {kRevModel, 1}, {kRevMix, 15} });
    prog("GTR Nu Metal Drop", { {kVolume, -1.9f}, {kPitchOn, 1}, {kPitchMode, 3}, {kSemis, -5}, {kDistModel, 4}, {kDrive, 20}, {kAmpModel, 0}, {kAmpGain, 75},
                                {kMiddle, -4}, {kCabModel, 0}, {kDynOn, 1}, {kDynModel, 0}, {kGate, -55}, {kRevOn, 0} });
    prog("GTR Art Rock Rodent", { {kVolume, -5.6f}, {kDistModel, 3}, {kDrive, 55}, {kAmpModel, 3}, {kAmpGain, 40}, {kCabModel, 2}, {kDelayOn, 1}, {kDlyModel, 0},
                                   {kDlyTime, 330}, {kFeedback, 30}, {kDlyMix, 20}, {kRevModel, 1}, {kRevMix, 20} });
    prog("GTR Industrial Grind", { {kVolume, -5.6f}, {kDistModel, 6}, {kDrive, 70}, {kAmpModel, 5}, {kAmpGain, 60}, {kCabModel, 0}, {kModOn, 1}, {kModModel, 6},
                                   {kTweak, 30}, {kModMix, 30}, {kMachine, 7}, {kMDrive, 40} });
    prog("BAS Grunge Pick", { {kVolume, -1.5f}, {kDistModel, 2}, {kDrive, 40}, {kDistMix, 50}, {kAmpModel, 7}, {kAmpGain, 45}, {kCabModel, 4}, {kRevOn, 0} });
    prog("BAS Nu Metal Clank", { {kVolume, -0.6f}, {kDistOn, 0}, {kPreamp, 6}, {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -24},
                                 {kRatio, 6}, {kRevOn, 0}, {kMachine, 6}, {kMHigh, 3}, {kMLow, 2} });
    prog("BAS Fuzz Bass", { {kVolume, -1.5f}, {kDistModel, 1}, {kDrive, 70}, {kDistMix, 60}, {kAmpModel, 7}, {kCabModel, 4}, {kRevOn, 0} });
    prog("BAS Funk Rock", { {kVolume, -3.7f}, {kDistOn, 0}, {kPreamp, 1}, {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 4}, {kDepth, 40}, {kTweak, 60},
                            {kModMix, 60}, {kDynOn, 1}, {kDynModel, 2}, {kRevOn, 0} });
    prog("BAS Industrial Synth", { {kVolume, -3.3f}, {kDistModel, 6}, {kDrive, 50}, {kDistMix, 60}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 7} });
    prog("DRM Breakbeat Crush", { {kVolume, -5.7f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 2}, {kThreshold, -26},
                                  {kRatio, 8}, {kMachine, 4}, {kMDrive, 40} });
    prog("DRM Grunge Room", { {kVolume, -3.2f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kMic, 4}, {kRevModel, 0}, {kRevMix, 25}, {kDynOn, 1}, {kDynModel, 4},
                              {kThreshold, -22}, {kMachine, 1}, {kMDrive, 35} });
    prog("DRM Industrial Kit", { {kVolume, -4.6f}, {kDistModel, 6}, {kDrive, 40}, {kDistMix, 40}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 5}, {kRevMix, 18},
                                 {kMachine, 7}, {kMDrive, 45} });
    prog("DRM Big Snare", { {kVolume, -1.5f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 3}, {kDecay, 40}, {kRevMix, 30}, {kMachine, 2} });
    prog("DRM 4-Track Demo", { {kVolume, -2.7f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 45} });
    prog("VOX Grunge Scream", { {kVolume, -2.8f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 5}, {kInGain, 6}, {kDynOn, 1}, {kDynModel, 4},
                                {kThreshold, -28}, {kRatio, 8}, {kRevModel, 0}, {kRevMix, 12} });
    prog("VOX Bullhorn", { {kVolume, -8.9f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kMic, 5}, {kPreamp, 5}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 2} });
    prog("VOX Industrial", { {kVolume, -1.0f}, {kDistModel, 6}, {kDrive, 30}, {kDistMix, 35}, {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 6},
                             {kTweak, 40}, {kModMix, 20}, {kRevModel, 5}, {kRevMix, 18} });
    prog("VOX Alt Rock Double", { {kVolume, -2.7f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 10}, {kPitchMix, 60},
                                  {kDynOn, 1}, {kDynModel, 5}, {kThreshold, -20}, {kRevModel, 2}, {kRevMix, 18} });
    prog("VOX Dream Pop", { {kVolume, -2.1f}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 0}, {kDepth, 30}, {kModMix, 30}, {kDelayOn, 1},
                            {kDlyModel, 3}, {kDlyTime, 380}, {kFeedback, 35}, {kDlyMix, 20}, {kRevModel, 7}, {kRevMix, 35} });
    prog("BUS Loudness War", { {kVolume, -7.2f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 6}, {kDynPos, 1},
                               {kThreshold, -14}, {kMachine, 5}, {kMDrive, 30} });
    prog("BUS 2-Inch Glue", { {kVolume, -2.5f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kDynPos, 1},
                              {kThreshold, -14}, {kRatio, 2}, {kMachine, 1}, {kMDrive, 30} });
    prog("BUS Sampler Boom Bap", { {kVolume, -2.0f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 4}, {kMDrive, 30}, {kMLow, 2} });
    prog("BUS Industrial", { {kVolume, -2.7f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 7}, {kMDrive, 35} });
    prog("BUS Demo Tape", { {kVolume, -1.3f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 30} });
    prog("MST 1994 CD Master", { {kVolume, -0.7f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kDynPos, 1},
                                 {kThreshold, -12}, {kRatio, 2}, {kMachine, 2}, {kMDrive, 20} });
    prog("MST Loud & Proud", { {kVolume, -5.9f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 6}, {kDynPos, 1},
                               {kThreshold, -12}, {kMachine, 5}, {kMDrive, 25} });
    prog("MST Tape Master", { {kVolume, -1.7f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 5}, {kDynPos, 1},
                              {kThreshold, -12}, {kMachine, 1}, {kMDrive, 25} });
    prog("MST Lo-Fi Indie", { {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 25} });
    prog("MST Clean Glue", { {kVolume, 0.7f}, {kInOn, 0}, {kDistOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 5}, {kDynPos, 1},
                             {kThreshold, -10}, {kRatio, 2}, {kMachine, 0} });
}
