#pragma once

/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-43c2aca1168645f1";

    namespace Accessory {
        inline constexpr uintptr_t BaseClassRva = 0x897E570;
        inline constexpr uintptr_t Creator = 0x9342E90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E430;
        inline constexpr uintptr_t VTableRva = 0x75C8FB0;
    }
    namespace AccessoryDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9368700;
        inline constexpr uintptr_t IsLayered = 0xE0;
        inline constexpr uintptr_t Order = 0xD8;
        inline constexpr uintptr_t Puffiness = 0xDC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89227C8;
        inline constexpr uintptr_t VTableRva = 0x7557918;
    }
    namespace Accoutrement {
        inline constexpr uintptr_t AttachmentPoint = 0xA0;
        inline constexpr uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9342C40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E570;
        inline constexpr uintptr_t VTableRva = 0x75C92E8;
    }
    namespace AchievementService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93684B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989E18;
        inline constexpr uintptr_t VTableRva = 0x75FF000;
    }
    namespace AdPlacement {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9369A70;
        inline constexpr uintptr_t PlacementId = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E52B0;
        inline constexpr uintptr_t VTableRva = 0x7515B28;
        inline constexpr uintptr_t Visible = 0x124;
    }
    namespace AdService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93695D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E50A8;
        inline constexpr uintptr_t VTableRva = 0x7515260;
    }
    namespace AirController {
        inline constexpr uintptr_t BalanceSpeed = 0xD8;
        inline constexpr uintptr_t BaseClassRva = 0x87F3698;
        inline constexpr uintptr_t Creator = 0x92F6C50;
        inline constexpr uintptr_t MaintainAngularMomentum = 0xE8;
        inline constexpr uintptr_t MaintainLinearMomentum = 0xE9;
        inline constexpr uintptr_t TurnMaxTorque = 0xE0;
        inline constexpr uintptr_t TurnSpeedFactor = 0xE4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7608;
        inline constexpr uintptr_t VTableRva = 0x747B978;
    }
    namespace AlignOrientation {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t CFrame = 0x158;
        inline constexpr uintptr_t Creator = 0x92F6A00;
        inline constexpr uintptr_t MaxAngularVelocity = 0x18C;
        inline constexpr uintptr_t MaxTorque = 0x190;
        inline constexpr uintptr_t PrimaryAxisOnly = 0x19C;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x19D;
        inline constexpr uintptr_t Responsiveness = 0x198;
        inline constexpr uintptr_t RigidityEnabled = 0x19E;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7560;
        inline constexpr uintptr_t VTableRva = 0x747B1C0;
    }
    namespace AlignPosition {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92F67B0;
        inline constexpr uintptr_t MaxForce = 0x178;
        inline constexpr uintptr_t ReactionForceEnabled = 0x189;
        inline constexpr uintptr_t Responsiveness = 0x184;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7480;
        inline constexpr uintptr_t VTableRva = 0x747A9E8;
    }
    namespace Alloc {
        inline constexpr uintptr_t DefaultArena = 0x93B0290;
        inline constexpr uintptr_t Free = 0x4F1FDE0;
        inline constexpr uintptr_t Malloc = 0x751EF0;
    }
    namespace AnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93427A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A410;
        inline constexpr uintptr_t VTableRva = 0x761B890;
    }
    namespace AngularVelocity {
        inline constexpr uintptr_t AngularVelocity = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92F6560;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7440;
        inline constexpr uintptr_t VTableRva = 0x7479EC0;
    }
    namespace Animation {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92DA0F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891D740;
        inline constexpr uintptr_t VTableRva = 0x75454C0;
    }
    namespace AnimationClip {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x879C578;
        inline constexpr uintptr_t VTableRva = 0x740A278;
    }
    namespace AnimationClipProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891DC88;
        inline constexpr uintptr_t VTableRva = 0x7546028;
    }
    namespace AnimationConstraint {
        inline constexpr uintptr_t AngularStrength = 0x15C;
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x9368210;
        inline constexpr uintptr_t LinearDamping = 0x160;
        inline constexpr uintptr_t MaxForce = 0x168;
        inline constexpr uintptr_t MaxTorque = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880EC50;
        inline constexpr uintptr_t VTableRva = 0x748AD20;
    }
    namespace AnimationPlayer {
        inline constexpr uintptr_t AutoPlay = 0x140;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9387FB0;
        inline constexpr uintptr_t Enabled = 0x141;
        inline constexpr uintptr_t IsActive = 0x142;
        inline constexpr uintptr_t TimePosition = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x892C740;
        inline constexpr uintptr_t VTableRva = 0x7561958;
    }
    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xA0;
        inline constexpr uintptr_t Animator = 0xF8;
        inline constexpr uintptr_t IsPlaying = 0xA68;
        inline constexpr uintptr_t Looped = 0xCD;
        inline constexpr uintptr_t Speed = 0xBC;
        inline constexpr uintptr_t TimePosition = 0xC0;
    }
    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x940;
        inline constexpr uintptr_t AnimTrackMetadata0 = 0x38C;
        inline constexpr uintptr_t AnimTrackMetadata1 = 0x390;
        inline constexpr uintptr_t AnimTrackMetadata2 = 0x3AC;
        inline constexpr uintptr_t AnimTrackPlayState0 = 0xD8;
        inline constexpr uintptr_t AnimTrackPlayState1 = 0xE8;
        inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
        inline constexpr uintptr_t AnimTrackWeight0 = 0x1D8;
        inline constexpr uintptr_t AnimTrackWeight1 = 0x1E8;
        inline constexpr uintptr_t AnimationId0 = 0x2D8;
        inline constexpr uintptr_t AnimationId1 = 0x2E0;
        inline constexpr uintptr_t AnimationId10 = 0x2E8;
        inline constexpr uintptr_t AnimationId11 = 0x2F0;
        inline constexpr uintptr_t AnimationId12 = 0x2F8;
        inline constexpr uintptr_t AnimationId13 = 0x300;
        inline constexpr uintptr_t AnimationId14 = 0x308;
        inline constexpr uintptr_t AnimationId15 = 0x310;
        inline constexpr uintptr_t AnimationId2 = 0x318;
        inline constexpr uintptr_t AnimationId3 = 0x320;
        inline constexpr uintptr_t AnimationId4 = 0x328;
        inline constexpr uintptr_t AnimationId5 = 0x330;
        inline constexpr uintptr_t AnimationId6 = 0x338;
        inline constexpr uintptr_t AnimationId7 = 0x340;
        inline constexpr uintptr_t AnimationId8 = 0x348;
        inline constexpr uintptr_t AnimationId9 = 0x350;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92D9210;
        inline constexpr uintptr_t PreferLodEnabled = 0x3CC;
        inline constexpr uintptr_t RootMotion = 0x358;
        inline constexpr uintptr_t RootMotionWeight = 0x388;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891CCD8;
        inline constexpr uintptr_t VTableRva = 0x7543BE0;
    }
    namespace AppLifecycleObserverService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9367B20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C13A8;
        inline constexpr uintptr_t VTableRva = 0x767A508;
    }
    namespace AppStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x89A3E28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5BD8;
        inline constexpr uintptr_t VTableRva = 0x764AED0;
    }
    namespace AppUpdateService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x932C760;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89894A0;
        inline constexpr uintptr_t VTableRva = 0x75FB728;
    }
    namespace ArcHandles {
        inline constexpr uintptr_t BaseClassRva = 0x89869F0;
        inline constexpr uintptr_t Creator = 0x932C510;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989280;
        inline constexpr uintptr_t VTableRva = 0x75FB070;
    }
    namespace AssetService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898E178;
        inline constexpr uintptr_t VTableRva = 0x7605CF8;
    }
    namespace Atmosphere {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x932C2C0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
        inline constexpr uintptr_t StartDistance = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989050;
        inline constexpr uintptr_t VTableRva = 0x75FADA8;
    }
    namespace Attachment {
        inline constexpr uintptr_t Axis = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92F60C0;
        inline constexpr uintptr_t Position = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F72C8;
        inline constexpr uintptr_t VTableRva = 0x7479558;
    }
    namespace Attribute {
        inline constexpr uintptr_t Key = 0x0;
        inline constexpr uintptr_t Size = 0x58;
        inline constexpr uintptr_t TypeDesc = 0x8;
        inline constexpr uintptr_t Value = 0x18;
    }
    namespace AttributeContainer {
        inline constexpr uintptr_t BitsetStartWord = 0x10;
        inline constexpr uintptr_t BitsetWords = 0x18;
        inline constexpr uintptr_t EntryStride = 0x58;
        inline constexpr uintptr_t FlatCount = 0x10;
        inline constexpr uintptr_t FlatEntries = 0x8;
        inline constexpr uintptr_t MapBuckets = 0x20;
        inline constexpr uintptr_t MapCapacity = 0xC;
        inline constexpr uintptr_t MapCapacityLog2 = 0x14;
        inline constexpr uintptr_t MapEntries = 0x28;
        inline constexpr uintptr_t Mode = 0x0;
    }
    namespace AttributeEntry {
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t Type = 0x8;
        inline constexpr uintptr_t ValueStorage = 0x18;
        inline constexpr uintptr_t ValueVTable = 0x10;
    }
    namespace AudioAnalyzer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934CE40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B2398;
        inline constexpr uintptr_t VTableRva = 0x7667C30;
    }
    namespace AudioChorus {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x934C750;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1F68;
        inline constexpr uintptr_t VTableRva = 0x7666D28;
    }
    namespace AudioCompressor {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x934C500;
        inline constexpr uintptr_t MakeupGain = 0x124;
        inline constexpr uintptr_t Ratio = 0x128;
        inline constexpr uintptr_t Threshold = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1CF0;
        inline constexpr uintptr_t VTableRva = 0x7666638;
    }
    namespace AudioDeviceInput {
        inline constexpr uintptr_t Active = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934C260;
        inline constexpr uintptr_t Muted = 0x164;
        inline constexpr uintptr_t MutedByLocalUser = 0x165;
        inline constexpr uintptr_t NoiseSuppression = 0x166;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B16B0;
        inline constexpr uintptr_t VTableRva = 0x7665A50;
        inline constexpr uintptr_t Volume = 0x15C;
    }
    namespace AudioDeviceOutput {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934BFC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B15A0;
        inline constexpr uintptr_t VTableRva = 0x7665410;
    }
    namespace AudioDistortion {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934BD70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1388;
        inline constexpr uintptr_t VTableRva = 0x7664E08;
    }
    namespace AudioEcho {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x934BB20;
        inline constexpr uintptr_t DryLevel = 0x124;
        inline constexpr uintptr_t Feedback = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B10F8;
        inline constexpr uintptr_t VTableRva = 0x76646B0;
        inline constexpr uintptr_t WetLevel = 0x130;
    }
    namespace AudioEmitter {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x168;
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934B860;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0D78;
        inline constexpr uintptr_t VTableRva = 0x76641E0;
    }
    namespace AudioEqualizer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x934B610;
        inline constexpr uintptr_t HighGain = 0x128;
        inline constexpr uintptr_t MidGain = 0x130;
        inline constexpr uintptr_t MidRange = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0B20;
        inline constexpr uintptr_t VTableRva = 0x7663650;
    }
    namespace AudioFader {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934B3C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0A88;
        inline constexpr uintptr_t VTableRva = 0x7662D98;
    }
    namespace AudioFilter {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x934B170;
        inline constexpr uintptr_t Frequency = 0x124;
        inline constexpr uintptr_t Gain = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0870;
        inline constexpr uintptr_t VTableRva = 0x7662AA0;
    }
    namespace AudioFlanger {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x934AF20;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B07D0;
        inline constexpr uintptr_t VTableRva = 0x7662478;
    }
    namespace AudioFocusService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9451CD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8A09950;
        inline constexpr uintptr_t VTableRva = 0x76B7860;
    }
    namespace AudioGate {
        inline constexpr uintptr_t Attack = 0x128;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x934ACD0;
        inline constexpr uintptr_t Threshold = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0678;
        inline constexpr uintptr_t VTableRva = 0x7661E08;
    }
    namespace AudioLimiter {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934AA80;
        inline constexpr uintptr_t Release = 0x124;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B03F8;
        inline constexpr uintptr_t VTableRva = 0x76617D8;
    }
    namespace AudioListener {
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934A7B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFFB8;
        inline constexpr uintptr_t VTableRva = 0x7660B78;
    }
    namespace AudioPitchShifter {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934A560;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFD60;
        inline constexpr uintptr_t VTableRva = 0x76605B8;
    }
    namespace AudioPlayer {
        inline constexpr uintptr_t Asset = 0x138;
        inline constexpr uintptr_t AutoPlay = 0x159;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934A2F0;
        inline constexpr uintptr_t LoopRegion = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFCC0;
        inline constexpr uintptr_t VTableRva = 0x76600C8;
        inline constexpr uintptr_t Volume = 0x154;
    }
    namespace AudioRecorder {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934A0A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFB10;
        inline constexpr uintptr_t VTableRva = 0x765F388;
    }
    namespace AudioReverb {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9349E50;
        inline constexpr uintptr_t DecayTime = 0x124;
        inline constexpr uintptr_t Density = 0x128;
        inline constexpr uintptr_t DryLevel = 0x130;
        inline constexpr uintptr_t EarlyDelayTime = 0x134;
        inline constexpr uintptr_t HighCutFrequency = 0x138;
        inline constexpr uintptr_t LateDelayTime = 0x13C;
        inline constexpr uintptr_t LowShelfFrequency = 0x140;
        inline constexpr uintptr_t ReferenceFrequency = 0x148;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF7A0;
        inline constexpr uintptr_t VTableRva = 0x765EEB0;
        inline constexpr uintptr_t WetLevel = 0x14C;
    }
    namespace AudioSpeechToText {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9349C00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF5F0;
        inline constexpr uintptr_t VTableRva = 0x765E800;
    }
    namespace AudioStreamReader {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93499B0;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF080;
        inline constexpr uintptr_t VTableRva = 0x765E110;
    }
    namespace AudioStreamWriter {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9349760;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AED60;
        inline constexpr uintptr_t VTableRva = 0x765D928;
    }
    namespace AudioTextToSpeech {
        inline constexpr uintptr_t AutoLocalize = 0x178;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9349510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE970;
        inline constexpr uintptr_t VTableRva = 0x765D010;
    }
    namespace AudioTremolo {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93492C0;
        inline constexpr uintptr_t Duty = 0x124;
        inline constexpr uintptr_t Frequency = 0x128;
        inline constexpr uintptr_t Skew = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE7B8;
        inline constexpr uintptr_t VTableRva = 0x765CBC0;
    }
    namespace AudioWindSynthesizer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9349020;
        inline constexpr uintptr_t Enabled = 0x134;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE698;
        inline constexpr uintptr_t VTableRva = 0x765C658;
        inline constexpr uintptr_t Volume = 0x130;
    }
    namespace AvatarAbilityRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935EF40;
        inline constexpr uintptr_t EnableClimbing = 0x9C;
        inline constexpr uintptr_t EnableHolding = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89225C8;
        inline constexpr uintptr_t VTableRva = 0x7556D90;
    }
    namespace AvatarAccessoryRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935ECF0;
        inline constexpr uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr uintptr_t EnableEmissives = 0x138;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89224A8;
        inline constexpr uintptr_t VTableRva = 0x7556B28;
    }
    namespace AvatarAnimationRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935EAA0;
        inline constexpr uintptr_t CustomClimbAnimationId = 0xA8;
        inline constexpr uintptr_t CustomFallAnimationId = 0xB0;
        inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xB8;
        inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xC0;
        inline constexpr uintptr_t CustomIdleAnimationId = 0xC8;
        inline constexpr uintptr_t CustomJumpAnimationId = 0xD0;
        inline constexpr uintptr_t CustomRunAnimationId = 0xD8;
        inline constexpr uintptr_t CustomSwimAnimationId = 0xE0;
        inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xE8;
        inline constexpr uintptr_t CustomWalkAnimationId = 0xF0;
        inline constexpr uintptr_t Dance2EmoteOverride = 0xF8;
        inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
        inline constexpr uintptr_t DanceEmoteOverride = 0x108;
        inline constexpr uintptr_t LaughEmoteOverride = 0x130;
        inline constexpr uintptr_t PointEmoteOverride = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922478;
        inline constexpr uintptr_t VTableRva = 0x7556658;
        inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }
    namespace AvatarBodyRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935E850;
        inline constexpr uintptr_t CustomEyebrowEnabled = 0x164;
        inline constexpr uintptr_t CustomEyebrowId = 0xA0;
        inline constexpr uintptr_t CustomEyelashEnabled = 0x165;
        inline constexpr uintptr_t CustomEyelashId = 0xA8;
        inline constexpr uintptr_t CustomFaceEnabled = 0x166;
        inline constexpr uintptr_t CustomFaceId = 0xB0;
        inline constexpr uintptr_t CustomHeadEnabled = 0x167;
        inline constexpr uintptr_t CustomHeadId = 0xB8;
        inline constexpr uintptr_t CustomLeftArmEnabled = 0x168;
        inline constexpr uintptr_t CustomLeftArmId = 0xC0;
        inline constexpr uintptr_t CustomLeftLegId = 0xC8;
        inline constexpr uintptr_t CustomMoodEnabled = 0x16A;
        inline constexpr uintptr_t CustomMoodId = 0xD0;
        inline constexpr uintptr_t CustomRightArmEnabled = 0x16B;
        inline constexpr uintptr_t CustomRightArmId = 0xD8;
        inline constexpr uintptr_t CustomRightLegEnabled = 0x16C;
        inline constexpr uintptr_t CustomRightLegId = 0xE0;
        inline constexpr uintptr_t CustomTorsoEnabled = 0x16D;
        inline constexpr uintptr_t CustomTorsoId = 0xE8;
        inline constexpr uintptr_t KeepPlayerHead = 0x16E;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922328;
        inline constexpr uintptr_t VTableRva = 0x7555F20;
    }
    namespace AvatarChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x935E600;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922280;
        inline constexpr uintptr_t VTableRva = 0x7555C98;
    }
    namespace AvatarClothingRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935E3B0;
        inline constexpr uintptr_t CustomClassicPantsAccessoryEnabled = 0x16C;
        inline constexpr uintptr_t CustomClassicPantsAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16D;
        inline constexpr uintptr_t CustomClassicShirtsAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16E;
        inline constexpr uintptr_t CustomClassicTShirtsAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomDressSkirtAccessoryEnabled = 0x16F;
        inline constexpr uintptr_t CustomDressSkirtAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomJacketAccessoryEnabled = 0x170;
        inline constexpr uintptr_t CustomJacketAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
        inline constexpr uintptr_t CustomLeftShoesAccessoryId = 0xD8;
        inline constexpr uintptr_t CustomPantsAccessoryEnabled = 0x172;
        inline constexpr uintptr_t CustomPantsAccessoryId = 0xE0;
        inline constexpr uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
        inline constexpr uintptr_t CustomRightShoesAccessoryId = 0xE8;
        inline constexpr uintptr_t CustomShirtAccessoryEnabled = 0x174;
        inline constexpr uintptr_t CustomShirtAccessoryId = 0xF0;
        inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
        inline constexpr uintptr_t CustomShortsAccessoryId = 0xF8;
        inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
        inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
        inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
        inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
        inline constexpr uintptr_t LimitBounds = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89220F8;
        inline constexpr uintptr_t VTableRva = 0x7555640;
    }
    namespace AvatarCollisionRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935E160;
        inline constexpr uintptr_t SingleColliderSize = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922070;
        inline constexpr uintptr_t VTableRva = 0x7554F08;
    }
    namespace AvatarCreationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x932B6E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891FB88;
        inline constexpr uintptr_t VTableRva = 0x7549500;
    }
    namespace AvatarEditorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x935DEB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891FD00;
        inline constexpr uintptr_t VTableRva = 0x754A138;
    }
    namespace AvatarEffectDescription {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x932B490;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988F00;
        inline constexpr uintptr_t VTableRva = 0x75FA258;
    }
    namespace AvatarRules {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935DC60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921FE0;
        inline constexpr uintptr_t VTableRva = 0x7554CA0;
    }
    namespace AvatarSettings {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x935DA10;
        inline constexpr uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921F00;
        inline constexpr uintptr_t VTableRva = 0x75547C0;
    }
    namespace Backpack {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x932AD90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A1038;
        inline constexpr uintptr_t VTableRva = 0x763D670;
    }
    namespace BackpackItem {
        inline constexpr uintptr_t BaseClassRva = 0x87F2570;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88883C8;
        inline constexpr uintptr_t VTableRva = 0x74D8068;
    }
    namespace BadgeService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x932AB40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988D38;
        inline constexpr uintptr_t VTableRva = 0x75F95E0;
    }
    namespace BallSocketConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92F5E70;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TwistUpperAngle = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6F38;
        inline constexpr uintptr_t VTableRva = 0x7478A58;
    }
    namespace BasePart {
        inline constexpr uintptr_t BaseClassRva = 0x87745A0;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2EA8;
        inline constexpr uintptr_t VTableRva = 0x7478448;
    }
    namespace BasePlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958AC8;
        inline constexpr uintptr_t VTableRva = 0x7598680;
    }
    namespace BaseRemoteEvent {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990E30;
        inline constexpr uintptr_t VTableRva = 0x760D690;
    }
    namespace BaseScript {
        inline constexpr uintptr_t BaseClassRva = 0x8930878;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930950;
        inline constexpr uintptr_t VTableRva = 0x7565220;
    }
    namespace BaseWrap {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891ECB8;
        inline constexpr uintptr_t VTableRva = 0x7547A68;
    }
    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t Color = 0xE0;
        inline constexpr uintptr_t Creator = 0x932A1A0;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t Enabled = 0x19C;
        inline constexpr uintptr_t FaceCamera = 0x19D;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t Segments = 0x180;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0FC8;
        inline constexpr uintptr_t VTableRva = 0x763D3E8;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }
    namespace BillboardGui {
        inline constexpr uintptr_t Active = 0x58C;
        inline constexpr uintptr_t Adornee = 0x510;
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t BaseClassRva = 0x88E55D0;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58E;
        inline constexpr uintptr_t Creator = 0x92E5C60;
        inline constexpr uintptr_t CurrentDistance = 0x574;
        inline constexpr uintptr_t DistanceLowerLimit = 0x578;
        inline constexpr uintptr_t DistanceStep = 0x57C;
        inline constexpr uintptr_t DistanceUpperLimit = 0x580;
        inline constexpr uintptr_t ExtentsOffset = 0x538;
        inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
        inline constexpr uintptr_t LightInfluence = 0x584;
        inline constexpr uintptr_t MaxDistance = 0x588;
        inline constexpr uintptr_t Size = 0x528;
        inline constexpr uintptr_t SizeOffset = 0x568;
        inline constexpr uintptr_t StudsOffset = 0x550;
        inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959D28;
        inline constexpr uintptr_t VTableRva = 0x75A4C38;
    }
    namespace BindableEvent {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9329F50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988D10;
        inline constexpr uintptr_t VTableRva = 0x75F89B0;
    }
    namespace BindableFunction {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9329D00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988C00;
        inline constexpr uintptr_t VTableRva = 0x75F8C18;
    }
    namespace BloomEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Creator = 0x92F99E0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E9F0;
        inline constexpr uintptr_t VTableRva = 0x75CAFC8;
    }
    namespace BlurEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Creator = 0x92F9790;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E940;
        inline constexpr uintptr_t VTableRva = 0x75CAAF8;
    }
    namespace BodyAngularVelocity {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F5920;
        inline constexpr uintptr_t P = 0x288;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FBF0;
        inline constexpr uintptr_t VTableRva = 0x7633958;
    }
    namespace BodyColors {
        inline constexpr uintptr_t BaseClassRva = 0x8920F00;
        inline constexpr uintptr_t Creator = 0x935D310;
        inline constexpr uintptr_t HeadColor = 0xA8;
        inline constexpr uintptr_t HeadColor3 = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89211C8;
        inline constexpr uintptr_t VTableRva = 0x754FCA0;
    }
    namespace BodyForce {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F56D0;
        inline constexpr uintptr_t Force = 0x270;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FC78;
        inline constexpr uintptr_t VTableRva = 0x7633C50;
    }
    namespace BodyGyro {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F5480;
        inline constexpr uintptr_t D = 0x2AC;
        inline constexpr uintptr_t P = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FD18;
        inline constexpr uintptr_t VTableRva = 0x7632E50;
    }
    namespace BodyMover {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877B038;
        inline constexpr uintptr_t VTableRva = 0x7632690;
    }
    namespace BodyPartDescription {
        inline constexpr uintptr_t AssetId = 0xC8;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x935D070;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921E08;
        inline constexpr uintptr_t VTableRva = 0x7553F88;
    }
    namespace BodyPosition {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F4FE0;
        inline constexpr uintptr_t D = 0x288;
        inline constexpr uintptr_t P = 0x28C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FD90;
        inline constexpr uintptr_t VTableRva = 0x7633170;
    }
    namespace BodyThrust {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F4D90;
        inline constexpr uintptr_t Location = 0x274;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FE10;
        inline constexpr uintptr_t VTableRva = 0x7633FC8;
    }
    namespace BodyVelocity {
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t Creator = 0x92F4B40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FEC0;
        inline constexpr uintptr_t VTableRva = 0x7633518;
        inline constexpr uintptr_t Velocity = 0x140;
    }
    namespace BoolValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x93450E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6220;
        inline constexpr uintptr_t VTableRva = 0x764ED48;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace BoundFuncDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
        inline constexpr uintptr_t Name = 0x8;
    }
    namespace BoxHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x9329AB0;
        inline constexpr uintptr_t Size = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F1B0;
        inline constexpr uintptr_t VTableRva = 0x75CEE30;
    }
    namespace BrickColorValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9344E90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6198;
        inline constexpr uintptr_t VTableRva = 0x764E878;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace BrowserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C2E0;
        inline constexpr uintptr_t VTableRva = 0x75BF898;
    }
    namespace BubbleChatConfiguration {
        inline constexpr uintptr_t BaseClassRva = 0x88B30F0;
        inline constexpr uintptr_t BubblesSpacing = 0x100;
        inline constexpr uintptr_t Creator = 0x935CE20;
        inline constexpr uintptr_t Enabled = 0x114;
        inline constexpr uintptr_t MaxBubbles = 0x104;
        inline constexpr uintptr_t MaxDistance = 0x108;
        inline constexpr uintptr_t MinimizeDistance = 0x10C;
        inline constexpr uintptr_t TailVisible = 0x115;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3118;
        inline constexpr uintptr_t VTableRva = 0x7680350;
        inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }
    namespace BubbleChatMessageProperties {
        inline constexpr uintptr_t BaseClassRva = 0x89C3038;
        inline constexpr uintptr_t Creator = 0x935CBD0;
        inline constexpr uintptr_t TailVisible = 0x128;
        inline constexpr uintptr_t TextSize = 0x108;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C2F58;
        inline constexpr uintptr_t VTableRva = 0x767ED80;
    }
    namespace ByteCode {
        inline constexpr uintptr_t DestroyString = 0x12657D0;
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }
    namespace CSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x898F9F0;
        inline constexpr uintptr_t Creator = 0x92FB5B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B8A8;
        inline constexpr uintptr_t VTableRva = 0x761E558;
    }
    namespace CacheableContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E88A8;
        inline constexpr uintptr_t VTableRva = 0x751E3B0;
    }
    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x28;
    }
    namespace Camera {
        inline constexpr uintptr_t BaseClassRva = 0x87745A0;
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t Creator = 0x93295B0;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Focus = 0xF0;
        inline constexpr uintptr_t HeadScale = 0x130;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980550;
        inline constexpr uintptr_t VTableRva = 0x7608138;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }
    namespace CanvasGroup {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Creator = 0x92E5A10;
        inline constexpr uintptr_t GroupTransparency = 0x66C;
        inline constexpr uintptr_t ResolutionScale = 0x670;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959CA0;
        inline constexpr uintptr_t VTableRva = 0x75A3AD0;
    }
    namespace CaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92E5780;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959A78;
        inline constexpr uintptr_t VTableRva = 0x75A3808;
    }
    namespace ChangeHistoryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9328C70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CDB0;
        inline constexpr uintptr_t VTableRva = 0x75C2AA0;
    }
    namespace ChannelTabsConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x88B30F0;
        inline constexpr uintptr_t Creator = 0x935C4E0;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3078;
        inline constexpr uintptr_t VTableRva = 0x767FE80;
    }
    namespace CharacterMesh {
        inline constexpr uintptr_t BaseClassRva = 0x89200C8;
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t Creator = 0x935C040;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89200A0;
        inline constexpr uintptr_t VTableRva = 0x754AB40;
    }
    namespace Chat {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9328A20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C3E0;
        inline constexpr uintptr_t VTableRva = 0x75C0028;
    }
    namespace ChatInputBarConfiguration {
        inline constexpr uintptr_t AbsolutePosition = 0x110;
        inline constexpr uintptr_t AutocompleteEnabled = 0x124;
        inline constexpr uintptr_t BaseClassRva = 0x88B30F0;
        inline constexpr uintptr_t Creator = 0x935BD50;
        inline constexpr uintptr_t Enabled = 0x125;
        inline constexpr uintptr_t IsFocused = 0x126;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3260;
        inline constexpr uintptr_t VTableRva = 0x7680618;
    }
    namespace ChatWindowConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x88B30F0;
        inline constexpr uintptr_t Creator = 0x935BB00;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C31B8;
        inline constexpr uintptr_t VTableRva = 0x767FC18;
        inline constexpr uintptr_t WidthScale = 0x104;
    }
    namespace ChorusSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9348B80;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE008;
        inline constexpr uintptr_t VTableRva = 0x765AF20;
    }
    namespace ChunkEntry {
        inline constexpr uintptr_t Shape = 0x10;
        inline constexpr uintptr_t State = 0xC;
        inline constexpr uintptr_t X = 0x0;
        inline constexpr uintptr_t Y = 0x4;
        inline constexpr uintptr_t Z = 0x8;
    }
    namespace ChunkMeshShape {
        inline constexpr uintptr_t Indices = 0x38;
        inline constexpr uintptr_t TriangleCount = 0x40;
        inline constexpr uintptr_t VertexCount = 0x30;
        inline constexpr uintptr_t Vertices = 0x20;
    }
    namespace ClassDescriptor {
        inline constexpr uintptr_t FunctionDescriptors = 0xD0;
        inline constexpr uintptr_t Name = 0x8;
        inline constexpr uintptr_t PropertyCount = 0x48;
        inline constexpr uintptr_t PropertyStride = 0x10;
        inline constexpr uintptr_t PropertyTable = 0x40;
    }
    namespace ClickDetector {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92FD7C0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MouseIcon = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899DA50;
        inline constexpr uintptr_t VTableRva = 0x7625D38;
    }
    namespace ClientReplicator {
        inline constexpr uintptr_t BaseClassRva = 0x89B60D8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B6340;
        inline constexpr uintptr_t VTableRva = 0x766DE00;
    }
    namespace ClimbController {
        inline constexpr uintptr_t BalanceMaxTorque = 0xCC;
        inline constexpr uintptr_t BalanceSpeed = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x87F3698;
        inline constexpr uintptr_t Creator = 0x92F46A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6D00;
        inline constexpr uintptr_t VTableRva = 0x7477220;
    }
    namespace Closure {
        inline constexpr uintptr_t isC = 0x5;
    }
    namespace Clothing {
        inline constexpr uintptr_t BaseClassRva = 0x89200C8;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920E88;
        inline constexpr uintptr_t VTableRva = 0x754F760;
    }
    namespace CloudClientService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93FA2B0;
        inline constexpr uintptr_t SessionTimeLimit = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C1C70;
        inline constexpr uintptr_t VTableRva = 0x767AB80;
    }
    namespace CloudLocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x8906038;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8907108;
        inline constexpr uintptr_t VTableRva = 0x752C140;
    }
    namespace Clouds {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Cover = 0xA4;
        inline constexpr uintptr_t Creator = 0x93287D0;
        inline constexpr uintptr_t Density = 0xA8;
        inline constexpr uintptr_t Enabled = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0F28;
        inline constexpr uintptr_t VTableRva = 0x763CCB0;
    }
    namespace CollectionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897D1A8;
        inline constexpr uintptr_t VTableRva = 0x75C3C68;
    }
    namespace Color3Value {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x93449F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6090;
        inline constexpr uintptr_t VTableRva = 0x764DEB8;
    }
    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t ColorLutIntensity = 0xE0;
        inline constexpr uintptr_t Contrast = 0xE4;
        inline constexpr uintptr_t Creator = 0x92F9540;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Saturation = 0xE8;
        inline constexpr uintptr_t TintColor = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E878;
        inline constexpr uintptr_t VTableRva = 0x75CA628;
    }
    namespace ColorGradingEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Creator = 0x92F92F0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E7B8;
        inline constexpr uintptr_t VTableRva = 0x75CA158;
    }
    namespace CommerceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936D600;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FD8F0;
        inline constexpr uintptr_t VTableRva = 0x7525C48;
    }
    namespace ComponentMap {
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t Components = 0x38;
        inline constexpr uintptr_t Deque = 0x18;
        inline constexpr uintptr_t DequeChunks = 0x0;
        inline constexpr uintptr_t DequeCount = 0x18;
        inline constexpr uintptr_t EntryId = 0x8;
        inline constexpr uintptr_t EntryStride = 0x10;
        inline constexpr uintptr_t SmallEnd = 0x8;
        inline constexpr uintptr_t SmallStart = 0x0;
    }
    namespace CompressorSoundEffect {
        inline constexpr uintptr_t Attack = 0xF0;
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x93488E0;
        inline constexpr uintptr_t Ratio = 0xF8;
        inline constexpr uintptr_t Release = 0xFC;
        inline constexpr uintptr_t Threshold = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADE18;
        inline constexpr uintptr_t VTableRva = 0x765A058;
    }
    namespace ConeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x9328320;
        inline constexpr uintptr_t Radius = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897ED00;
        inline constexpr uintptr_t VTableRva = 0x75CF120;
    }
    namespace Content {
        inline constexpr uintptr_t AssetId = 0x0;
        inline constexpr uintptr_t SourceType = 0x0;
    }
    namespace ContentId {
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t Scope = 0x0;
    }
    namespace ContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Preload = 0x124F8D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88EDFE0;
        inline constexpr uintptr_t VTableRva = 0x751DD88;
    }
    namespace ContextActionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A7260;
        inline constexpr uintptr_t VTableRva = 0x7651830;
    }
    namespace Controller {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DBF8;
        inline constexpr uintptr_t VTableRva = 0x75C50E8;
    }
    namespace ControllerBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3698;
        inline constexpr uintptr_t VTableRva = 0x7457F20;
    }
    namespace ControllerManager {
        inline constexpr uintptr_t BaseClassRva = 0x87F6CC8;
        inline constexpr uintptr_t BaseMoveSpeed = 0x21C;
        inline constexpr uintptr_t BaseTurnSpeed = 0x220;
        inline constexpr uintptr_t Creator = 0x92F3E70;
        inline constexpr uintptr_t FacingDirection = 0x1F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6C40;
        inline constexpr uintptr_t UpDirection = 0x210;
        inline constexpr uintptr_t VTableRva = 0x7476A30;
    }
    namespace ControllerPartSensor {
        inline constexpr uintptr_t BaseClassRva = 0x87F67E0;
        inline constexpr uintptr_t Creator = 0x92F3BD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F69D0;
        inline constexpr uintptr_t VTableRva = 0x7476050;
    }
    namespace ControllerSensor {
        inline constexpr uintptr_t BaseClassRva = 0x87F3CD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F67E0;
        inline constexpr uintptr_t VTableRva = 0x74758B0;
    }
    namespace ControllerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DAB8;
        inline constexpr uintptr_t VTableRva = 0x75C55D0;
    }
    namespace CookiesService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987EA0;
        inline constexpr uintptr_t VTableRva = 0x75F66D0;
    }
    namespace CoreGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89589A8;
        inline constexpr uintptr_t VTableRva = 0x7598928;
    }
    namespace CorePackages {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991C10;
        inline constexpr uintptr_t VTableRva = 0x7612160;
    }
    namespace CoreScript {
        inline constexpr uintptr_t BaseClassRva = 0x8930950;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8934450;
        inline constexpr uintptr_t VTableRva = 0x756C918;
    }
    namespace Coroutine {
        inline constexpr uintptr_t Create = 0x2542DA0;
        inline constexpr uintptr_t Finally = 0x2544A70;
        inline constexpr uintptr_t IsYieldable = 0x2543650;
        inline constexpr uintptr_t Running = 0x25435E0;
        inline constexpr uintptr_t Status = 0x2541A40;
        inline constexpr uintptr_t Wrap = 0x2543310;
        inline constexpr uintptr_t Yield = 0x2543580;
    }
    namespace CreatorStoreService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9371530;
        inline constexpr uintptr_t TypeDescriptorRva = 0x890FB80;
        inline constexpr uintptr_t VTableRva = 0x7532978;
    }
    namespace CustomEvent {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9326A70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991B38;
        inline constexpr uintptr_t VTableRva = 0x7611C90;
    }
    namespace CylinderHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x9326580;
        inline constexpr uintptr_t DoubleSided = 0x1A4;
        inline constexpr uintptr_t Height = 0x194;
        inline constexpr uintptr_t Radius = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897ED30;
        inline constexpr uintptr_t VTableRva = 0x75CD980;
    }
    namespace CylindricalConstraint {
        inline constexpr uintptr_t AngularResponsiveness = 0x1BC;
        inline constexpr uintptr_t AngularRestitution = 0x1C0;
        inline constexpr uintptr_t AngularVelocity = 0x1C8;
        inline constexpr uintptr_t BaseClassRva = 0x87F3B90;
        inline constexpr uintptr_t Creator = 0x92F34E0;
        inline constexpr uintptr_t LowerAngle = 0x1D0;
        inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr uintptr_t ServoMaxTorque = 0x1DC;
        inline constexpr uintptr_t TargetAngle = 0x1E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6718;
        inline constexpr uintptr_t UpperAngle = 0x1E4;
        inline constexpr uintptr_t VTableRva = 0x7475230;
    }
    namespace DataModel {
        inline constexpr uintptr_t BaseClassRva = 0x89A7778;
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x670;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t PlaceVersion = 0x1C4;
        inline constexpr uintptr_t PrimitiveCount = 0x410;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t ToRenderView1 = 0x1E0;
        inline constexpr uintptr_t ToRenderView2 = 0x8;
        inline constexpr uintptr_t ToRenderView3 = 0x28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87777C0;
        inline constexpr uintptr_t VTableRva = 0x7652370;
        inline constexpr uintptr_t Workspace = 0x168;
    }
    namespace DataModelMesh {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8805658;
        inline constexpr uintptr_t VTableRva = 0x7620B20;
    }
    namespace Debris {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t MaxItems = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897D9B8;
        inline constexpr uintptr_t VTableRva = 0x75C4468;
    }
    namespace Decal {
        inline constexpr uintptr_t BaseClassRva = 0x87F6558;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Creator = 0x9325BD0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xC8;
        inline constexpr uintptr_t MetalnessMapContent = 0x128;
        inline constexpr uintptr_t Specular = 0x274;
        inline constexpr uintptr_t TexturePackContent = 0x1E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0500;
        inline constexpr uintptr_t VTableRva = 0x7637880;
    }
    namespace DeferredAssetManagerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9418530;
        inline constexpr uintptr_t JoiningPlaceId = 0xB0;
        inline constexpr uintptr_t JoiningUniverseId = 0xB8;
        inline constexpr uintptr_t PregameLoadingScreenOnly = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89CD828;
        inline constexpr uintptr_t VTableRva = 0x768A4F8;
    }
    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Creator = 0x92F90A0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E6F8;
        inline constexpr uintptr_t VTableRva = 0x75C9C88;
    }
    namespace Descriptor {
        inline constexpr uintptr_t Invoke = 0xB0;
        inline constexpr uintptr_t Name = 0x8;
        inline constexpr uintptr_t Owner = 0x30;
        inline constexpr uintptr_t SelfAdjust = 0xB8;
    }
    namespace DeviceD3D11 {
        inline constexpr uintptr_t Context = 0x1A0;
        inline constexpr uintptr_t ContextObj = 0x1F0;
        inline constexpr uintptr_t ContextPtr = 0x1A0;
        inline constexpr uintptr_t DevicePtr = 0x198;
        inline constexpr uintptr_t SwapChainPtr = 0x80;
        inline constexpr uintptr_t VTableRva = 0x75B2840;
    }
    namespace Dialog {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9325270;
        inline constexpr uintptr_t GoodbyeChoiceActive = 0xF8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987AE8;
        inline constexpr uintptr_t VTableRva = 0x75F5150;
    }
    namespace DialogChoice {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93254E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987BB0;
        inline constexpr uintptr_t VTableRva = 0x75F5898;
    }
    namespace DistortionSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9348440;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADEC8;
        inline constexpr uintptr_t VTableRva = 0x7657FB0;
    }
    namespace DoubleConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x93447A0;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6000;
        inline constexpr uintptr_t VTableRva = 0x764D9B0;
    }
    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
        inline constexpr uintptr_t BaseClassRva = 0x899DA50;
        inline constexpr uintptr_t Creator = 0x9324D70;
        inline constexpr uintptr_t CursorIcon = 0xB0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MaxDragAngle = 0x270;
        inline constexpr uintptr_t MaxDragTranslation = 0x234;
        inline constexpr uintptr_t MaxForce = 0x274;
        inline constexpr uintptr_t MaxTorque = 0x278;
        inline constexpr uintptr_t MinDragAngle = 0x27C;
        inline constexpr uintptr_t MinDragTranslation = 0x240;
        inline constexpr uintptr_t ReferenceInstance = 0x1B8;
        inline constexpr uintptr_t Responsiveness = 0x288;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B4400;
        inline constexpr uintptr_t VTableRva = 0x766B230;
    }
    namespace EchoSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x93481F0;
        inline constexpr uintptr_t DryLevel = 0xE4;
        inline constexpr uintptr_t Feedback = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADCC8;
        inline constexpr uintptr_t VTableRva = 0x76582A8;
    }
    namespace EditableService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93248D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DEF0;
        inline constexpr uintptr_t VTableRva = 0x75C63F0;
    }
    namespace EqualizerSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9347FA0;
        inline constexpr uintptr_t LowGain = 0xE4;
        inline constexpr uintptr_t MidGain = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADD68;
        inline constexpr uintptr_t VTableRva = 0x765A5F8;
    }
    namespace EventIngestService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936BBC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88EB0F0;
        inline constexpr uintptr_t VTableRva = 0x751C900;
    }
    namespace ExperienceAuthService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9324430;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8877BB0;
        inline constexpr uintptr_t VTableRva = 0x74CCB50;
    }
    namespace ExperienceNotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9323F90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8876A90;
        inline constexpr uintptr_t VTableRva = 0x74CBD28;
    }
    namespace ExperienceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93E4C00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AB5C8;
        inline constexpr uintptr_t VTableRva = 0x7655650;
    }
    namespace ExperienceStateCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92F7700;
        inline constexpr uintptr_t HiddenSelectionEnabled = 0xAD;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FB458;
        inline constexpr uintptr_t VTableRva = 0x747DD80;
    }
    namespace FFlagList {
        inline constexpr uintptr_t Head = 0x8;
        inline constexpr uintptr_t NodeName = 0x10;
        inline constexpr uintptr_t NodeValue = 0x30;
        inline constexpr uintptr_t Pointer = 0x8B039D8;
        inline constexpr uintptr_t ValueOffset = 0x20;
    }
    namespace FaceAnimatorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9359EB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921C48;
        inline constexpr uintptr_t VTableRva = 0x75530C8;
    }
    namespace FaceControls {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t ChinRaiser = 0xC8;
        inline constexpr uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr uintptr_t Corrugator = 0xD0;
        inline constexpr uintptr_t Creator = 0x9359C60;
        inline constexpr uintptr_t EyesLookDown = 0xD4;
        inline constexpr uintptr_t EyesLookLeft = 0xD8;
        inline constexpr uintptr_t EyesLookRight = 0xDC;
        inline constexpr uintptr_t EyesLookUp = 0xE0;
        inline constexpr uintptr_t InternalOverrideFACSData = 0xA0;
        inline constexpr uintptr_t LeftBrowLowerer = 0xF8;
        inline constexpr uintptr_t LeftDimpler = 0x104;
        inline constexpr uintptr_t LeftEyeClosed = 0x108;
        inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10C;
        inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
        inline constexpr uintptr_t LeftLipCornerDown = 0x114;
        inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
        inline constexpr uintptr_t LeftLipStretcher = 0x11C;
        inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
        inline constexpr uintptr_t LipsTogether = 0x134;
        inline constexpr uintptr_t MouthLeft = 0x13C;
        inline constexpr uintptr_t MouthRight = 0x140;
        inline constexpr uintptr_t Pucker = 0x144;
        inline constexpr uintptr_t RightBrowLowerer = 0x148;
        inline constexpr uintptr_t RightCheekPuff = 0x14C;
        inline constexpr uintptr_t RightCheekRaiser = 0x150;
        inline constexpr uintptr_t RightDimpler = 0x154;
        inline constexpr uintptr_t RightEyeClosed = 0x158;
        inline constexpr uintptr_t RightEyeUpperLidRaiser = 0x15C;
        inline constexpr uintptr_t RightLipCornerDown = 0x164;
        inline constexpr uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr uintptr_t TongueDown = 0x180;
        inline constexpr uintptr_t TongueUp = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921AD0;
        inline constexpr uintptr_t VTableRva = 0x7552658;
    }
    namespace FaceInstance {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6558;
        inline constexpr uintptr_t VTableRva = 0x7474440;
    }
    namespace FacialAgeEstimationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9359A10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989A18;
        inline constexpr uintptr_t VTableRva = 0x75FD9B8;
    }
    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x940ECF8;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }
    namespace FastCluster {
        inline constexpr uintptr_t BindingSubobject = 0x90;
        inline constexpr uintptr_t EntityBeginVote = 0x48;
        inline constexpr uintptr_t EntityEndVote = 0x50;
        inline constexpr uintptr_t VTableRva = 0x7617588;
        inline constexpr uintptr_t VTableRvaSub = 0x7617448;
    }
    namespace FastClusterBinding {
        inline constexpr uintptr_t Owner = 0x60;
    }
    namespace FastClusterEntity {
        inline constexpr uintptr_t AlphaByte = 0x14;
        inline constexpr uintptr_t BBoxMaxX = 0xA4;
        inline constexpr uintptr_t BBoxMaxY = 0xA8;
        inline constexpr uintptr_t BBoxMaxZ = 0xAC;
        inline constexpr uintptr_t BBoxMinX = 0x98;
        inline constexpr uintptr_t BBoxMinY = 0x9C;
        inline constexpr uintptr_t BBoxMinZ = 0xA0;
        inline constexpr uintptr_t ContextPtr = 0x8;
        inline constexpr uintptr_t DecalMaterialPtr = 0x48;
        inline constexpr uintptr_t EntityVTableVote = 0x76184B0;
        inline constexpr uintptr_t MaterialControlBlock = 0x28;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t MeshVTableRva = 0x76184F8;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t PrimitivePtr = 0x8;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t Stride = 0x280;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x76184B0;
        inline constexpr uintptr_t VertexBuffer = 0x50;
    }
    namespace FastClusterMeshGenerator {
        inline constexpr uintptr_t VTableRva = 0x76184F8;
    }
    namespace FeatureMatchingTable {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92D5B00;
        inline constexpr uintptr_t Data = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891BEF8;
        inline constexpr uintptr_t VTableRva = 0x7540E90;
    }
    namespace FeatureRestrictionManager {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9323D40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987608;
        inline constexpr uintptr_t VTableRva = 0x75F4008;
    }
    namespace FileMesh {
        inline constexpr uintptr_t BaseClassRva = 0x8805658;
        inline constexpr uintptr_t Creator = 0x92FAC60;
        inline constexpr uintptr_t MeshContent = 0xD0;
        inline constexpr uintptr_t TextureContent = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899BE00;
        inline constexpr uintptr_t VTableRva = 0x7620628;
    }
    namespace FileMeshData {
        inline constexpr uintptr_t AABBMax = 0x18C;
        inline constexpr uintptr_t AABBMin = 0x180;
        inline constexpr uintptr_t Faces = 0x30;
        inline constexpr uintptr_t FacesEnd = 0x38;
        inline constexpr uintptr_t Vertices = 0x0;
        inline constexpr uintptr_t VerticesEnd = 0x8;
    }
    namespace Fire {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9323AF0;
        inline constexpr uintptr_t Enabled = 0xC8;
        inline constexpr uintptr_t Heat = 0xC0;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xB8;
        inline constexpr uintptr_t Size = 0xC4;
        inline constexpr uintptr_t TimeScale = 0xBC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0EC0;
        inline constexpr uintptr_t VTableRva = 0x763C7B8;
    }
    namespace FlangeSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9347D50;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADB78;
        inline constexpr uintptr_t VTableRva = 0x7658520;
    }
    namespace FloorWire {
        inline constexpr uintptr_t BaseClassRva = 0x8959800;
        inline constexpr uintptr_t Creator = 0x9323150;
        inline constexpr uintptr_t TextureSize = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0CF8;
        inline constexpr uintptr_t VTableRva = 0x763AE20;
        inline constexpr uintptr_t Velocity = 0x138;
    }
    namespace FlyweightService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9322F00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898F9F0;
        inline constexpr uintptr_t VTableRva = 0x760A690;
    }
    namespace Folder {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9322CB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C360;
        inline constexpr uintptr_t VTableRva = 0x75BFD90;
    }
    namespace ForceField {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92F2160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6120;
        inline constexpr uintptr_t VTableRva = 0x74721F0;
    }
    namespace FormFactorPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F2EA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3960;
        inline constexpr uintptr_t VTableRva = 0x7468818;
    }
    namespace Frame {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Creator = 0x92E5280;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89598D0;
        inline constexpr uintptr_t VTableRva = 0x75A25E0;
    }
    namespace FriendService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9322370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F2D0;
        inline constexpr uintptr_t VTableRva = 0x75CFDF8;
    }
    namespace FunctionDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
    }
    namespace FunctionalTest {
        inline constexpr uintptr_t AllowSleep = 0xC0;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9322120;
        inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xC1;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8873230;
        inline constexpr uintptr_t VTableRva = 0x74C8BA0;
    }
    namespace Functions {
        inline constexpr uintptr_t Attachment_SetCFrame = 0xA6D3B0;
        inline constexpr uintptr_t BasePart_SetMassless = 0xA586D0;
        inline constexpr uintptr_t BasePart_SetSize = 0xA598B0;
        inline constexpr uintptr_t BasePart_SetTransparency = 0xA580D0;
        inline constexpr uintptr_t BaseScript_SetEnabled = 0x10612F0;
        inline constexpr uintptr_t CharacterMesh_SetBaseTextureId = 0x10554B0;
        inline constexpr uintptr_t CharacterMesh_SetBodyPart = 0x1055660;
        inline constexpr uintptr_t CharacterMesh_SetMeshId = 0x1054FF0;
        inline constexpr uintptr_t CharacterMesh_SetOverlayTextureId = 0x1054B30;
        inline constexpr uintptr_t Clone = 0x1541F70;
        inline constexpr uintptr_t DataModelMesh_SetOffset = 0xBE3810;
        inline constexpr uintptr_t DataModelMesh_SetScale = 0xBE3950;
        inline constexpr uintptr_t Destroy = 0x1541F90;
        inline constexpr uintptr_t FileMesh_SetMeshContent = 0xBD4E00;
        inline constexpr uintptr_t FileMesh_SetMeshId = 0xBD4CF0;
        inline constexpr uintptr_t FileMesh_SetTextureContent = 0xBD52D0;
        inline constexpr uintptr_t FileMesh_SetTextureId = 0xBD51C0;
        inline constexpr uintptr_t Fire_SetColor = 0xE44F90;
        inline constexpr uintptr_t Fire_SetEnabled = 0xE45830;
        inline constexpr uintptr_t Fire_SetHeat = 0xE450D0;
        inline constexpr uintptr_t Fire_SetSize = 0xE45270;
        inline constexpr uintptr_t GlobalCollectGarbage = 0x21A22C0;
        inline constexpr uintptr_t GlobalDelay = 0x21A2B90;
        inline constexpr uintptr_t GlobalElapsedTime = 0x21A32B0;
        inline constexpr uintptr_t GlobalGetFenv = 0x21A69A0;
        inline constexpr uintptr_t GlobalLoadstring = 0x21A3330;
        inline constexpr uintptr_t GlobalPluginManager = 0x21A3A00;
        inline constexpr uintptr_t GlobalPrint = 0x21A3F20;
        inline constexpr uintptr_t GlobalPrintIdentity = 0x21A3F40;
        inline constexpr uintptr_t GlobalRequire = 0x21A4040;
        inline constexpr uintptr_t GlobalSetFenv = 0x21A6AE0;
        inline constexpr uintptr_t GlobalSettings = 0x21A4610;
        inline constexpr uintptr_t GlobalSpawn = 0x21A4AF0;
        inline constexpr uintptr_t GlobalStats = 0x21A51F0;
        inline constexpr uintptr_t GlobalTick = 0x21A5760;
        inline constexpr uintptr_t GlobalTime = 0x21A57E0;
        inline constexpr uintptr_t GlobalUserSettings = 0x21A5A30;
        inline constexpr uintptr_t GlobalVersion = 0x21A5EA0;
        inline constexpr uintptr_t GlobalWait = 0x21A5F90;
        inline constexpr uintptr_t GlobalWarn = 0x21A6160;
        inline constexpr uintptr_t Instance_SetName = 0x334F9E0;
        inline constexpr uintptr_t Instance_SetParent = 0x3350A30;
        inline constexpr uintptr_t MeshPart_SetMeshContent = 0xA2FF30;
        inline constexpr uintptr_t MeshPart_SetMeshId = 0xA2FE20;
        inline constexpr uintptr_t MeshPart_SetTextureContent = 0xA304A0;
        inline constexpr uintptr_t MeshPart_SetTextureID = 0xA30390;
        inline constexpr uintptr_t Pants_SetPantsTemplate = 0x10048D0;
        inline constexpr uintptr_t Print = 0x2511980;
        inline constexpr uintptr_t PrintIdentity = 0x21A3F40;
        inline constexpr uintptr_t ScriptContextResume = 0x20EA070;
        inline constexpr uintptr_t Script_SetSource = 0xFDD550;
        inline constexpr uintptr_t Shapecast = 0xA81E90;
        inline constexpr uintptr_t Shirt_SetShirtTemplate = 0xFD9E00;
        inline constexpr uintptr_t WeldConstraint_SetPart0 = 0x9EA6E0;
        inline constexpr uintptr_t WeldConstraint_SetPart1 = 0x9EACA0;
    }
    namespace GamePassService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936D3B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FD800;
        inline constexpr uintptr_t VTableRva = 0x7525648;
    }
    namespace GamepadService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92FD310;
        inline constexpr uintptr_t GamepadCursorEnabled = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D308;
        inline constexpr uintptr_t VTableRva = 0x7623950;
    }
    namespace GenerationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93590D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C1F60;
        inline constexpr uintptr_t VTableRva = 0x767BE48;
    }
    namespace GenericChallengeService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9321A30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987068;
        inline constexpr uintptr_t VTableRva = 0x75F15B8;
    }
    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x75B3020;
    }
    namespace GetHit {
        inline constexpr uintptr_t FallbackOriginalGetterRva = 0xBFA430;
        inline constexpr uintptr_t GetImplPtrRva = 0x8B06938;
        inline constexpr uintptr_t GetImplPtrRva2 = 0x8B07448;
    }
    namespace Glue {
        inline constexpr uintptr_t BaseClassRva = 0x87F5D28;
        inline constexpr uintptr_t Creator = 0x92F1CB0;
        inline constexpr uintptr_t F0 = 0x178;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5DD0;
        inline constexpr uintptr_t VTableRva = 0x746EB78;
    }
    namespace GroundController {
        inline constexpr uintptr_t AccelerationTime = 0xCC;
        inline constexpr uintptr_t BalanceMaxTorque = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x87F3698;
        inline constexpr uintptr_t Creator = 0x92F1A60;
        inline constexpr uintptr_t DecelerationTime = 0xD8;
        inline constexpr uintptr_t FrictionWeight = 0xE0;
        inline constexpr uintptr_t GroundOffset = 0xE4;
        inline constexpr uintptr_t StandForce = 0xE8;
        inline constexpr uintptr_t TurnSpeedFactor = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F60A0;
        inline constexpr uintptr_t VTableRva = 0x7471CE0;
    }
    namespace GroupService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93210C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8986E38;
        inline constexpr uintptr_t VTableRva = 0x75F10C8;
    }
    namespace GuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C5C58;
        inline constexpr uintptr_t VTableRva = 0x759C078;
    }
    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }
    namespace GuiBase2d {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C58;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E5558;
        inline constexpr uintptr_t VTableRva = 0x7588518;
    }
    namespace GuiBase3d {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C58;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959800;
        inline constexpr uintptr_t VTableRva = 0x75A1BC0;
    }
    namespace GuiButton {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958798;
        inline constexpr uintptr_t VTableRva = 0x75A0C48;
    }
    namespace GuiLabel {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956A60;
        inline constexpr uintptr_t VTableRva = 0x758DE30;
    }
    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BaseClassRva = 0x88E5558;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t GuiState = 0x310;
        inline constexpr uintptr_t Image = 0x670;
        inline constexpr uintptr_t ImageRectOffset = 0x7C4;
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t RichText = 0xB25;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0xAB8;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89568A0;
        inline constexpr uintptr_t VTableRva = 0x758D700;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }
    namespace GuiService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
        inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
        inline constexpr uintptr_t FullscreenViewport = 0xD0;
        inline constexpr uintptr_t GuiNavigationEnabled = 0x134;
        inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
        inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
        inline constexpr uintptr_t MenuIsOpen = 0x135;
        inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12C;
        inline constexpr uintptr_t ScreenContextTopbarInset = 0xE0;
        inline constexpr uintptr_t TouchControlsEnabled = 0x136;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8955EF8;
        inline constexpr uintptr_t VTableRva = 0x7587DC0;
        inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }
    namespace GuidRegistryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989940;
        inline constexpr uintptr_t VTableRva = 0x75FD4C0;
    }
    namespace HSRDataContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E88A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921688;
        inline constexpr uintptr_t VTableRva = 0x7551480;
    }
    namespace HandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F158;
        inline constexpr uintptr_t CFrame = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F128;
        inline constexpr uintptr_t VTableRva = 0x75CEA88;
    }
    namespace Handles {
        inline constexpr uintptr_t BaseClassRva = 0x89869F0;
        inline constexpr uintptr_t Creator = 0x9320980;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8986AA0;
        inline constexpr uintptr_t VTableRva = 0x75F05E8;
    }
    namespace HandlesBase {
        inline constexpr uintptr_t BaseClassRva = 0x89814F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89869F0;
        inline constexpr uintptr_t VTableRva = 0x76033E8;
    }
    namespace HapticEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92F8E50;
        inline constexpr uintptr_t Looped = 0xD4;
        inline constexpr uintptr_t Position = 0xC0;
        inline constexpr uintptr_t Radius = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D7B0;
        inline constexpr uintptr_t VTableRva = 0x7624648;
    }
    namespace HapticService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9320730;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899DC58;
        inline constexpr uintptr_t VTableRva = 0x7626A78;
    }
    namespace HarmonyService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93204E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89868F8;
        inline constexpr uintptr_t VTableRva = 0x75F0260;
    }
    namespace HeapProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9358C20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8934140;
        inline constexpr uintptr_t VTableRva = 0x756AF68;
    }
    namespace HeatmapService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931FDF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A170;
        inline constexpr uintptr_t VTableRva = 0x761ADE8;
    }
    namespace HiddenSurfaceRemovalAsset {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93589D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88C76E8;
        inline constexpr uintptr_t VTableRva = 0x75014F0;
    }
    namespace Highlight {
        inline constexpr uintptr_t Adornee = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x931F900;
        inline constexpr uintptr_t DepthMode = 0xC8;
        inline constexpr uintptr_t Enabled = 0xDC;
        inline constexpr uintptr_t FillColor = 0xB0;
        inline constexpr uintptr_t FillTransparency = 0xCC;
        inline constexpr uintptr_t LineThickness = 0xD0;
        inline constexpr uintptr_t OutlineColor = 0xBC;
        inline constexpr uintptr_t OutlineTransparency = 0xD4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0620;
        inline constexpr uintptr_t VTableRva = 0x7638068;
    }
    namespace HingeConstraint {
        inline constexpr uintptr_t AngularResponsiveness = 0x15C;
        inline constexpr uintptr_t AngularSpeed = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92F1810;
        inline constexpr uintptr_t LowerAngle = 0x168;
        inline constexpr uintptr_t MotorMaxTorque = 0x170;
        inline constexpr uintptr_t Radius = 0x174;
        inline constexpr uintptr_t Restitution = 0x178;
        inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr uintptr_t TargetAngle = 0x180;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6008;
        inline constexpr uintptr_t UpperAngle = 0x184;
        inline constexpr uintptr_t VTableRva = 0x7471520;
    }
    namespace HopperBin {
        inline constexpr uintptr_t BaseClassRva = 0x88883C8;
        inline constexpr uintptr_t Creator = 0x931F460;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0068;
        inline constexpr uintptr_t VTableRva = 0x7634C00;
    }
    namespace HttpRbxApiService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931EFB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E460;
        inline constexpr uintptr_t VTableRva = 0x7629700;
    }
    namespace HttpService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931EB10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E2F0;
        inline constexpr uintptr_t VTableRva = 0x7628D50;
    }
    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1CF;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraMaxDistance = 0x164;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t Creator = 0x9358280;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FinishedState = 0x1D2;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidRootPart = 0x460;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t InternalAvatarRulesRootPartSize = 0x11C;
        inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1D3;
        inline constexpr uintptr_t InternalBodyScale = 0x128;
        inline constexpr uintptr_t InternalOriginalHipHeight = 0x194;
        inline constexpr uintptr_t IsWalking = 0xA3E;
        inline constexpr uintptr_t Jump = 0x1D4;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t MoveToPart = 0x100;
        inline constexpr uintptr_t MoveToPoint = 0x158;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t NoFloorTimerState = 0x1B4;
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t PlatformStatePointer = 0x8A8;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t Strafe = 0x1D8;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t TimerState = 0x1C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891E6C8;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t VTableRva = 0x7546AF0;
        inline constexpr uintptr_t WalkAngleError = 0x1C4;
        inline constexpr uintptr_t WalkDirection = 0x14C;
        inline constexpr uintptr_t WalkTimer = 0x3E8;
        inline constexpr uintptr_t WalkToPoint = 0x158;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
    }
    namespace HumanoidController {
        inline constexpr uintptr_t BaseClassRva = 0x897DBF8;
        inline constexpr uintptr_t Creator = 0x931E8C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DC20;
        inline constexpr uintptr_t VTableRva = 0x75C5850;
    }
    namespace HumanoidDescription {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t BodyTypeScale = 0x120;
        inline constexpr uintptr_t ClimbAnimation = 0xC0;
        inline constexpr uintptr_t Creator = 0x9358520;
        inline constexpr uintptr_t Face = 0xC8;
        inline constexpr uintptr_t FallAnimation = 0xD0;
        inline constexpr uintptr_t GraphicTShirt = 0xD8;
        inline constexpr uintptr_t IdleAnimation = 0xE0;
        inline constexpr uintptr_t JumpAnimation = 0xE8;
        inline constexpr uintptr_t MoodAnimation = 0xF0;
        inline constexpr uintptr_t Pants = 0xF8;
        inline constexpr uintptr_t ProportionScale = 0x134;
        inline constexpr uintptr_t RunAnimation = 0x100;
        inline constexpr uintptr_t Shirt = 0x108;
        inline constexpr uintptr_t SwimAnimation = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891EEA0;
        inline constexpr uintptr_t VTableRva = 0x7548080;
        inline constexpr uintptr_t WalkAnimation = 0x118;
    }
    namespace HumanoidRigDescription {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t ChestRangeMax = 0x668;
        inline constexpr uintptr_t ChestRangeMin = 0x674;
        inline constexpr uintptr_t ChestSize = 0x878;
        inline constexpr uintptr_t ChestTposeAdjustment = 0x218;
        inline constexpr uintptr_t Creator = 0x92D4E80;
        inline constexpr uintptr_t HeadBaseRangeMax = 0x680;
        inline constexpr uintptr_t HeadBaseRangeMin = 0x68C;
        inline constexpr uintptr_t HeadBaseSize = 0x87C;
        inline constexpr uintptr_t HeadBaseTposeAdjustment = 0x248;
        inline constexpr uintptr_t LeftAnkleRangeMax = 0x698;
        inline constexpr uintptr_t LeftAnkleRangeMin = 0x6A4;
        inline constexpr uintptr_t LeftAnkleSize = 0x880;
        inline constexpr uintptr_t LeftAnkleTposeAdjustment = 0x278;
        inline constexpr uintptr_t LeftClavicleRangeMax = 0x6B0;
        inline constexpr uintptr_t LeftClavicleRangeMin = 0x6BC;
        inline constexpr uintptr_t LeftClavicleSize = 0x884;
        inline constexpr uintptr_t LeftClavicleTposeAdjustment = 0x2A8;
        inline constexpr uintptr_t LeftElbowRangeMax = 0x6C8;
        inline constexpr uintptr_t LeftElbowRangeMin = 0x6D4;
        inline constexpr uintptr_t LeftElbowSize = 0x888;
        inline constexpr uintptr_t LeftElbowTposeAdjustment = 0x2D8;
        inline constexpr uintptr_t LeftHipRangeMax = 0x6E0;
        inline constexpr uintptr_t LeftHipRangeMin = 0x6EC;
        inline constexpr uintptr_t LeftHipSize = 0x88C;
        inline constexpr uintptr_t LeftHipTposeAdjustment = 0x308;
        inline constexpr uintptr_t LeftKneeRangeMax = 0x6F8;
        inline constexpr uintptr_t LeftKneeRangeMin = 0x704;
        inline constexpr uintptr_t LeftKneeSize = 0x890;
        inline constexpr uintptr_t LeftKneeTposeAdjustment = 0x338;
        inline constexpr uintptr_t LeftShoulderRangeMax = 0x710;
        inline constexpr uintptr_t LeftShoulderRangeMin = 0x71C;
        inline constexpr uintptr_t LeftShoulderSize = 0x894;
        inline constexpr uintptr_t LeftShoulderTposeAdjustment = 0x368;
        inline constexpr uintptr_t LeftToeBaseRangeMax = 0x728;
        inline constexpr uintptr_t LeftToeBaseRangeMin = 0x734;
        inline constexpr uintptr_t LeftToeBaseSize = 0x898;
        inline constexpr uintptr_t LeftToeBaseTposeAdjustment = 0x398;
        inline constexpr uintptr_t LeftWristRangeMax = 0x740;
        inline constexpr uintptr_t LeftWristRangeMin = 0x74C;
        inline constexpr uintptr_t LeftWristSize = 0x89C;
        inline constexpr uintptr_t LeftWristTposeAdjustment = 0x3C8;
        inline constexpr uintptr_t NeckRangeMax = 0x758;
        inline constexpr uintptr_t NeckRangeMin = 0x764;
        inline constexpr uintptr_t NeckSize = 0x8A0;
        inline constexpr uintptr_t NeckTposeAdjustment = 0x3F8;
        inline constexpr uintptr_t OriginOffset = 0x428;
        inline constexpr uintptr_t RightAnkleRangeMax = 0x770;
        inline constexpr uintptr_t RightAnkleRangeMin = 0x77C;
        inline constexpr uintptr_t RightAnkleSize = 0x8A4;
        inline constexpr uintptr_t RightAnkleTposeAdjustment = 0x458;
        inline constexpr uintptr_t RightClavicleRangeMax = 0x788;
        inline constexpr uintptr_t RightClavicleRangeMin = 0x794;
        inline constexpr uintptr_t RightClavicleSize = 0x8A8;
        inline constexpr uintptr_t RightClavicleTposeAdjustment = 0x488;
        inline constexpr uintptr_t RightElbowRangeMax = 0x7A0;
        inline constexpr uintptr_t RightElbowRangeMin = 0x7AC;
        inline constexpr uintptr_t RightElbowSize = 0x8AC;
        inline constexpr uintptr_t RightElbowTposeAdjustment = 0x4B8;
        inline constexpr uintptr_t RightHipRangeMax = 0x7B8;
        inline constexpr uintptr_t RightHipRangeMin = 0x7C4;
        inline constexpr uintptr_t RightHipSize = 0x8B0;
        inline constexpr uintptr_t RightHipTposeAdjustment = 0x4E8;
        inline constexpr uintptr_t RightKneeRangeMax = 0x7D0;
        inline constexpr uintptr_t RightKneeRangeMin = 0x7DC;
        inline constexpr uintptr_t RightKneeSize = 0x8B4;
        inline constexpr uintptr_t RightKneeTposeAdjustment = 0x518;
        inline constexpr uintptr_t RightShoulderRangeMax = 0x7E8;
        inline constexpr uintptr_t RightShoulderRangeMin = 0x7F4;
        inline constexpr uintptr_t RightShoulderSize = 0x8B8;
        inline constexpr uintptr_t RightShoulderTposeAdjustment = 0x548;
        inline constexpr uintptr_t RightToeBaseRangeMax = 0x800;
        inline constexpr uintptr_t RightToeBaseRangeMin = 0x80C;
        inline constexpr uintptr_t RightToeBaseSize = 0x8BC;
        inline constexpr uintptr_t RightToeBaseTposeAdjustment = 0x578;
        inline constexpr uintptr_t RightWristRangeMax = 0x818;
        inline constexpr uintptr_t RightWristRangeMin = 0x824;
        inline constexpr uintptr_t RightWristSize = 0x8C0;
        inline constexpr uintptr_t RightWristTposeAdjustment = 0x5A8;
        inline constexpr uintptr_t RootRangeMax = 0x830;
        inline constexpr uintptr_t RootRangeMin = 0x83C;
        inline constexpr uintptr_t RootSize = 0x8C4;
        inline constexpr uintptr_t RootTposeAdjustment = 0x5D8;
        inline constexpr uintptr_t SpineRangeMax = 0x848;
        inline constexpr uintptr_t SpineRangeMin = 0x854;
        inline constexpr uintptr_t SpineSize = 0x8C8;
        inline constexpr uintptr_t SpineTposeAdjustment = 0x608;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B998;
        inline constexpr uintptr_t VTableRva = 0x753FBF8;
        inline constexpr uintptr_t WaistRangeMax = 0x860;
        inline constexpr uintptr_t WaistRangeMin = 0x86C;
        inline constexpr uintptr_t WaistSize = 0x8CC;
        inline constexpr uintptr_t WaistTposeAdjustment = 0x638;
    }
    namespace IKControl {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92D4BE0;
        inline constexpr uintptr_t Enabled = 0x150;
        inline constexpr uintptr_t EndEffectorOffset = 0xE0;
        inline constexpr uintptr_t Offset = 0x110;
        inline constexpr uintptr_t Priority = 0x140;
        inline constexpr uintptr_t SmoothTime = 0x144;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B970;
        inline constexpr uintptr_t VTableRva = 0x753F670;
        inline constexpr uintptr_t Weight = 0x14C;
    }
    namespace IXPService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931CA10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8985DE8;
        inline constexpr uintptr_t VTableRva = 0x75ED718;
    }
    namespace ImageButton {
        inline constexpr uintptr_t BaseClassRva = 0x8958798;
        inline constexpr uintptr_t ContentImageSize = 0xA9C;
        inline constexpr uintptr_t Creator = 0x92E3C10;
        inline constexpr uintptr_t ImageRectOffset = 0xAA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959508;
        inline constexpr uintptr_t VTableRva = 0x75A0500;
    }
    namespace ImageHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x931E670;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EEB0;
        inline constexpr uintptr_t VTableRva = 0x75CE3F8;
    }
    namespace ImageLabel {
        inline constexpr uintptr_t BaseClassRva = 0x8956A60;
        inline constexpr uintptr_t ContentImageSize = 0x7BC;
        inline constexpr uintptr_t Creator = 0x92E39C0;
        inline constexpr uintptr_t Image = 0x670;
        inline constexpr uintptr_t ImageRectOffset = 0x7C4;
        inline constexpr uintptr_t ImageRectSize = 0x7CC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959418;
        inline constexpr uintptr_t VTableRva = 0x759EB40;
    }
    namespace InputAction {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92FD070;
        inline constexpr uintptr_t Enabled = 0xF4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A75C0;
        inline constexpr uintptr_t VTableRva = 0x7651D70;
    }
    namespace InputBinding {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
        inline constexpr uintptr_t Creator = 0x92FCDD0;
        inline constexpr uintptr_t Deadzone = 0x11C;
        inline constexpr uintptr_t PointerIndex = 0x140;
        inline constexpr uintptr_t PressedThreshold = 0x144;
        inline constexpr uintptr_t ReleasedThresholdStorage = 0x14C;
        inline constexpr uintptr_t ResponseCurve = 0x150;
        inline constexpr uintptr_t Scale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B0A0;
        inline constexpr uintptr_t VTableRva = 0x7486DD8;
        inline constexpr uintptr_t Vector2Scale = 0x124;
        inline constexpr uintptr_t Vector3Scale = 0x110;
    }
    namespace InputContext {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92FCB80;
        inline constexpr uintptr_t Priority = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A028;
        inline constexpr uintptr_t VTableRva = 0x7485910;
    }
    namespace InsertService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931DD30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991998;
        inline constexpr uintptr_t VTableRva = 0x7611448;
    }
    namespace Instance {
        inline constexpr uintptr_t BaseClassRva = 0x8792488;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassByName = 0x1567B50;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Clone = 0x1541F70;
        inline constexpr uintptr_t CloneSlot = 0x0;
        inline constexpr uintptr_t ComponentMap = 0x38;
        inline constexpr uintptr_t Components = 0x38;
        inline constexpr uintptr_t CreatorFromClass = 0x3CC3510;
        inline constexpr uintptr_t Creator_create = 0x0;
        inline constexpr uintptr_t Creator_isCreatable = 0x10;
        inline constexpr uintptr_t Ctrl = 0x10;
        inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x15422C0;
        inline constexpr uintptr_t FindFirstChild = 0x1542020;
        inline constexpr uintptr_t FindFirstChildOfClass = 0x1DF6F40;
        inline constexpr uintptr_t FindFirstChildWhichIsA = 0x1541FC0;
        inline constexpr uintptr_t Flags = 0x94;
        inline constexpr uintptr_t FromExisting = 0x20C3A90;
        inline constexpr uintptr_t GetAttribute = 0x1E01580;
        inline constexpr uintptr_t GetChildren = 0xBB2D00;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t New = 0x20C2D10;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t SetAttribute = 0x1DFFE40;
        inline constexpr uintptr_t SetParent = 0x1DF9540;
        inline constexpr uintptr_t Tags = 0x0;
        inline constexpr uintptr_t This = 0x8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87742F8;
        inline constexpr uintptr_t VTableRva = 0x7560E68;
    }
    namespace IntConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9344550;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t MinValue = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5F68;
        inline constexpr uintptr_t VTableRva = 0x764D4B8;
        inline constexpr uintptr_t value = 0xB0;
    }
    namespace IntValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9344300;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5EE0;
        inline constexpr uintptr_t VTableRva = 0x764CD70;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace JointInstance {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5D28;
        inline constexpr uintptr_t VTableRva = 0x746FBE8;
    }
    namespace JointsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F55D0;
        inline constexpr uintptr_t VTableRva = 0x746B938;
    }
    namespace KeyboardService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D9C8;
        inline constexpr uintptr_t VTableRva = 0x7625808;
    }
    namespace Keyframe {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92D4740;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B430;
        inline constexpr uintptr_t VTableRva = 0x753EC10;
    }
    namespace KeyframeSequence {
        inline constexpr uintptr_t BaseClassRva = 0x879C578;
        inline constexpr uintptr_t Creator = 0x92D44F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B258;
        inline constexpr uintptr_t VTableRva = 0x753E690;
    }
    namespace KeyframeSequenceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891ABC0;
        inline constexpr uintptr_t VTableRva = 0x753DFE8;
    }
    namespace LRUHolder {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }
    namespace LRUNode {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t CachedItem = 0x38;
        inline constexpr uintptr_t Next = 0x0;
    }
    namespace Light {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0778;
        inline constexpr uintptr_t VTableRva = 0x7638FC0;
    }
    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t Creator = 0x931C770;
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10C;
        inline constexpr uintptr_t ExposureCompensation = 0x110;
        inline constexpr uintptr_t FogColor = 0xDC;
        inline constexpr uintptr_t FogEnd = 0x118;
        inline constexpr uintptr_t FogStart = 0x11C;
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t GlobalShadows = 0x134;
        inline constexpr uintptr_t GradientBottom = 0x180;
        inline constexpr uintptr_t GradientTop = 0x140;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t MoonPosition = 0x174;
        inline constexpr uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr uintptr_t Outlines = 0x135;
        inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t SunPosition = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CCC8;
        inline constexpr uintptr_t VTableRva = 0x75C2520;
    }
    namespace LightingParameters {
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t SkyAmbient = 0x140;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t TrueMoonPosition = 0x174;
        inline constexpr uintptr_t TrueSunPosition = 0x168;
    }
    namespace LineForce {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92F0C20;
        inline constexpr uintptr_t MaxForce = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5520;
        inline constexpr uintptr_t VTableRva = 0x746AF30;
    }
    namespace LineHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x931C2D0;
        inline constexpr uintptr_t Thickness = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EEE0;
        inline constexpr uintptr_t VTableRva = 0x75CE090;
    }
    namespace LinkingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x944D950;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D7C40;
        inline constexpr uintptr_t VTableRva = 0x7693138;
    }
    namespace LocalScript {
        inline constexpr uintptr_t BaseClassRva = 0x8930FE0;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9357940;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8933FF0;
        inline constexpr uintptr_t VTableRva = 0x756A920;
    }
    namespace LocalStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A3E28;
        inline constexpr uintptr_t VTableRva = 0x7647EE0;
    }
    namespace LocalizationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936E330;
        inline constexpr uintptr_t IsImageCaptureEnabled = 0x120;
        inline constexpr uintptr_t LocaleManifest = 0x370;
        inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
        inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8906F90;
        inline constexpr uintptr_t VTableRva = 0x752B890;
    }
    namespace LocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x936E090;
        inline constexpr uintptr_t SourceLocaleId = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8906038;
        inline constexpr uintptr_t VTableRva = 0x752ABD0;
    }
    namespace LodDataService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931BD90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8985B98;
        inline constexpr uintptr_t VTableRva = 0x75ECEE0;
    }
    namespace LogService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931B690;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991828;
        inline constexpr uintptr_t VTableRva = 0x7610B40;
    }
    namespace LuaB {
        inline constexpr uintptr_t LuaBAssert = 0x2516AC0;
        inline constexpr uintptr_t LuaBError = 0x2511DD0;
        inline constexpr uintptr_t LuaBGcinfo = 0x2514AA0;
        inline constexpr uintptr_t LuaBGetFenv = 0x25138E0;
        inline constexpr uintptr_t LuaBGetMetatable = 0x2512D10;
        inline constexpr uintptr_t LuaBNewProxy = 0x25176C0;
        inline constexpr uintptr_t LuaBNext = 0x2516020;
        inline constexpr uintptr_t LuaBPrint = 0x2511980;
        inline constexpr uintptr_t LuaBRawEqual = 0x2513BD0;
        inline constexpr uintptr_t LuaBRawGet = 0x2513CE0;
        inline constexpr uintptr_t LuaBRawLen = 0x2514A00;
        inline constexpr uintptr_t LuaBRawSet = 0x2514260;
        inline constexpr uintptr_t LuaBSelect = 0x2516B70;
        inline constexpr uintptr_t LuaBSetFenv = 0x25139A0;
        inline constexpr uintptr_t LuaBSetMetatable = 0x2512EA0;
        inline constexpr uintptr_t LuaBTonumber = 0x2511A40;
        inline constexpr uintptr_t LuaBTostring = 0x2517660;
        inline constexpr uintptr_t LuaBType = 0x2514AC0;
        inline constexpr uintptr_t LuaBTypeof = 0x2515570;
    }
    namespace LuaCoroutine {
        inline constexpr uintptr_t Create = 0x2542DA0;
        inline constexpr uintptr_t Finally = 0x2544A70;
        inline constexpr uintptr_t IsYieldable = 0x2543650;
        inline constexpr uintptr_t Running = 0x25435E0;
        inline constexpr uintptr_t Status = 0x2541A40;
        inline constexpr uintptr_t Wrap = 0x2543310;
        inline constexpr uintptr_t Yield = 0x2543580;
    }
    namespace LuaSourceContainer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930878;
        inline constexpr uintptr_t VTableRva = 0x7565A20;
    }
    namespace LuaState {
        inline constexpr uintptr_t Base = 0x30;
        inline constexpr uintptr_t Ci = 0x70;
        inline constexpr uintptr_t Global = 0x20;
        inline constexpr uintptr_t Stack = 0x38;
        inline constexpr uintptr_t Top = 0x18;
        inline constexpr uintptr_t Tt = 0x0;
    }
    namespace Luau {
        inline constexpr uintptr_t ClosureIsC = 0x5;
        inline constexpr uintptr_t GlobalMainThread = 0x1E8;
        inline constexpr uintptr_t StateBase = 0x30;
        inline constexpr uintptr_t StateCI = 0x70;
        inline constexpr uintptr_t StateGlobal = 0x20;
        inline constexpr uintptr_t StateTop = 0x18;
        inline constexpr uintptr_t TString_Data = 0x18;
        inline constexpr uintptr_t TString_Hash = 0x10;
        inline constexpr uintptr_t TString_Length = 0x14;
        inline constexpr uintptr_t TValueSize = 0x10;
        inline constexpr uintptr_t TValue_Size = 0x10;
        inline constexpr uintptr_t TValue_Tag = 0x8;
        inline constexpr uintptr_t TValue_TagNumber = 0x3;
        inline constexpr uintptr_t TValue_TagString = 0x5;
        inline constexpr uintptr_t TValue_TagTable = 0x6;
        inline constexpr uintptr_t TValue_Value = 0x0;
        inline constexpr uintptr_t collectgarbage_wrap = 0x21A22C0;
        inline constexpr uintptr_t loadstring = 0x21A3330;
        inline constexpr uintptr_t luaB_assert = 0x2516AC0;
        inline constexpr uintptr_t luaB_error = 0x2511DD0;
        inline constexpr uintptr_t luaB_gcinfo = 0x2514AA0;
        inline constexpr uintptr_t luaB_getfenv = 0x25138E0;
        inline constexpr uintptr_t luaB_getmetatable = 0x2512D10;
        inline constexpr uintptr_t luaB_newproxy = 0x25176C0;
        inline constexpr uintptr_t luaB_next = 0x2516020;
        inline constexpr uintptr_t luaB_print = 0x2511980;
        inline constexpr uintptr_t luaB_rawequal = 0x2513BD0;
        inline constexpr uintptr_t luaB_rawget = 0x2513CE0;
        inline constexpr uintptr_t luaB_rawlen = 0x2514A00;
        inline constexpr uintptr_t luaB_rawset = 0x2514260;
        inline constexpr uintptr_t luaB_select = 0x2516B70;
        inline constexpr uintptr_t luaB_setfenv = 0x25139A0;
        inline constexpr uintptr_t luaB_setmetatable = 0x2512EA0;
        inline constexpr uintptr_t luaB_tonumber = 0x2511A40;
        inline constexpr uintptr_t luaB_tostring = 0x2517660;
        inline constexpr uintptr_t luaB_type = 0x2514AC0;
        inline constexpr uintptr_t luaB_typeof = 0x2515570;
        inline constexpr uintptr_t lua_checkstack = 0x1FCFE40;
        inline constexpr uintptr_t print_wrap = 0x21A3F20;
        inline constexpr uintptr_t require = 0x21A4040;
    }
    namespace LuauGlobal {
        inline constexpr uintptr_t mainthread = 0x1E8;
        inline constexpr uintptr_t page_next_all = 0x8;
    }
    namespace LuauObject {
        inline constexpr uintptr_t page_block = 0x24;
        inline constexpr uintptr_t page_data = 0x40;
        inline constexpr uintptr_t page_size = 0x20;
        inline constexpr uintptr_t string_data = 0x18;
        inline constexpr uintptr_t string_len = 0x14;
    }
    namespace MakeupDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9357200;
        inline constexpr uintptr_t Order = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921598;
        inline constexpr uintptr_t VTableRva = 0x7550AC8;
    }
    namespace MarketplaceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936D160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FCB60;
        inline constexpr uintptr_t VTableRva = 0x7524630;
    }
    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30;
        inline constexpr uintptr_t Basalt = 0x27;
        inline constexpr uintptr_t Brick = 0xF;
        inline constexpr uintptr_t Cobblestone = 0x33;
        inline constexpr uintptr_t Concrete = 0xC;
        inline constexpr uintptr_t CrackedLava = 0x2D;
        inline constexpr uintptr_t Glacier = 0x1B;
        inline constexpr uintptr_t Grass = 0x6;
        inline constexpr uintptr_t Ground = 0x2A;
        inline constexpr uintptr_t Ice = 0x36;
        inline constexpr uintptr_t LeafyGrass = 0x39;
        inline constexpr uintptr_t Limestone = 0x3F;
        inline constexpr uintptr_t Mud = 0x24;
        inline constexpr uintptr_t Pavement = 0x42;
        inline constexpr uintptr_t Rock = 0x18;
        inline constexpr uintptr_t Salt = 0x3C;
        inline constexpr uintptr_t Sand = 0x12;
        inline constexpr uintptr_t Sandstone = 0x21;
        inline constexpr uintptr_t Slate = 0x9;
        inline constexpr uintptr_t Snow = 0x1E;
        inline constexpr uintptr_t WoodPlanks = 0x15;
    }
    namespace MaterialLayer {
        inline constexpr uintptr_t ColorData = 0x24;
        inline constexpr uintptr_t FillModeByte = 0x11;
        inline constexpr uintptr_t Flags2 = 0x20;
        inline constexpr uintptr_t MatFlags = 0x18;
        inline constexpr uintptr_t Param = 0x1C;
        inline constexpr uintptr_t Stride = 0x88;
    }
    namespace MaterialService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x931B1F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E380;
        inline constexpr uintptr_t VTableRva = 0x75C7DC0;
    }
    namespace MaterialVariant {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x931AFA0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FEA8;
        inline constexpr uintptr_t VTableRva = 0x75D1F38;
        inline constexpr uintptr_t Value = 0x0;
    }
    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8;
    }
    namespace MemStorageConnection {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4C70;
        inline constexpr uintptr_t VTableRva = 0x76474A0;
    }
    namespace MemStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93017A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4BB0;
        inline constexpr uintptr_t VTableRva = 0x7647718;
    }
    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t BaseClassRva = 0x88E88A8;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t LRUCache = 0x20;
        inline constexpr uintptr_t LRUHolder = 0xC0;
        inline constexpr uintptr_t Load = 0x0;
        inline constexpr uintptr_t MeshData = 0x40;
        inline constexpr uintptr_t Preload = 0x0;
        inline constexpr uintptr_t Request = 0x0;
        inline constexpr uintptr_t ToMeshData = 0x40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E9BE0;
        inline constexpr uintptr_t VTableRva = 0x751A418;
    }
    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }
    namespace MeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F33E0;
        inline constexpr uintptr_t Creator = 0x92F02E0;
        inline constexpr uintptr_t DoubleSided = 0x37C;
        inline constexpr uintptr_t JointOffset = 0x368;
        inline constexpr uintptr_t MeshContent = 0x300;
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t RenderFidelity = 0x374;
        inline constexpr uintptr_t Texture = 0x340;
        inline constexpr uintptr_t TextureContent = 0x330;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F53F8;
        inline constexpr uintptr_t VTableRva = 0x7469FB0;
        inline constexpr uintptr_t VertexCount = 0x378;
    }
    namespace MessageBusService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936F380;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8909820;
        inline constexpr uintptr_t VTableRva = 0x752E5E0;
    }
    namespace MicroProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9356FB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C25E0;
        inline constexpr uintptr_t VTableRva = 0x767D310;
    }
    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8;
        inline constexpr uintptr_t AnimationId = 0xA8;
        inline constexpr uintptr_t PrintIdentity = 0x21A3F40;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Model {
        inline constexpr uintptr_t BaseClassRva = 0x87745A0;
        inline constexpr uintptr_t Creator = 0x92EFFA0;
        inline constexpr uintptr_t ModelMeshData = 0xE0;
        inline constexpr uintptr_t ModelMeshSize = 0x130;
        inline constexpr uintptr_t PrimaryPart = 0xC8;
        inline constexpr uintptr_t Scale = 0x144;
        inline constexpr uintptr_t ScaleFactor = 0x144;
        inline constexpr uintptr_t SlimHash = 0xE8;
        inline constexpr uintptr_t SlimNormalizationData = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2570;
        inline constexpr uintptr_t VTableRva = 0x7609AA8;
        inline constexpr uintptr_t WorldPivotData = 0xF8;
    }
    namespace ModerationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9319850;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8984A30;
        inline constexpr uintptr_t VTableRva = 0x75E9148;
    }
    namespace ModuleScript {
        inline constexpr uintptr_t BaseClassRva = 0x8930878;
        inline constexpr uintptr_t ByteCode = 0x120;
        inline constexpr uintptr_t Creator = 0x9356D60;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x348;
        inline constexpr uintptr_t IsCoreScript = 0x95;
        inline constexpr uintptr_t LinkedSource = 0x100;
        inline constexpr uintptr_t Source = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8933AF8;
        inline constexpr uintptr_t VTableRva = 0x7569780;
    }
    namespace Motor {
        inline constexpr uintptr_t BaseClassRva = 0x87F5D28;
        inline constexpr uintptr_t Creator = 0x92EF8B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5878;
        inline constexpr uintptr_t VTableRva = 0x746F890;
    }
    namespace Motor6D {
        inline constexpr uintptr_t BaseClassRva = 0x87F5878;
        inline constexpr uintptr_t Creator = 0x92EFD50;
        inline constexpr uintptr_t EnableSkinning = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F56E8;
        inline constexpr uintptr_t VTableRva = 0x746E530;
    }
    namespace MouseHit {
        inline constexpr uintptr_t GetImplHit = 0x8B06938;
        inline constexpr uintptr_t GetImplHitLegacy = 0x8B07448;
        inline constexpr uintptr_t Getter = 0xBFA430;
    }
    namespace MouseService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92FC180;
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xF8;
        inline constexpr uintptr_t MousePosition = 0xBC;
        inline constexpr uintptr_t Sensitivity = 0x214;
        inline constexpr uintptr_t SensitivityPointer = 0x0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D708;
        inline constexpr uintptr_t VTableRva = 0x7624310;
    }
    namespace NetworkClient {
        inline constexpr uintptr_t BaseClassRva = 0x89B7E38;
        inline constexpr uintptr_t Creator = 0x93E9570;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B7F90;
        inline constexpr uintptr_t VTableRva = 0x7670748;
    }
    namespace NoCollisionConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92EF610;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F52D8;
        inline constexpr uintptr_t VTableRva = 0x7469118;
    }
    namespace NonReplicatedCSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x898F9F0;
        inline constexpr uintptr_t Creator = 0x92FA0D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B970;
        inline constexpr uintptr_t VTableRva = 0x761EA68;
    }
    namespace NotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877AC68;
        inline constexpr uintptr_t VTableRva = 0x75E87F0;
    }
    namespace NumberPose {
        inline constexpr uintptr_t BaseClassRva = 0x8794A78;
        inline constexpr uintptr_t Creator = 0x92D3DF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8795230;
        inline constexpr uintptr_t VTableRva = 0x7405298;
        inline constexpr uintptr_t Value = 0xB8;
    }
    namespace NumberValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x93440B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5E60;
        inline constexpr uintptr_t VTableRva = 0x764CAF8;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Object {
        inline constexpr uintptr_t BaseClassRva = 0x87924E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8792488;
        inline constexpr uintptr_t VTableRva = 0x7560348;
    }
    namespace ObjectValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9343E10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5D60;
        inline constexpr uintptr_t VTableRva = 0x764BED0;
        inline constexpr uintptr_t Value = 0xA8;
    }
    namespace PVAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x8959800;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F158;
        inline constexpr uintptr_t VTableRva = 0x7600BC8;
    }
    namespace PVInstance {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87745A0;
        inline constexpr uintptr_t VTableRva = 0x7468E48;
    }
    namespace Packages {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9356170;
        inline constexpr uintptr_t IsDehydrated = 0xB0;
        inline constexpr uintptr_t SkippedInstancesCount = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989748;
        inline constexpr uintptr_t VTableRva = 0x75FCA70;
    }
    namespace Pants {
        inline constexpr uintptr_t BaseClassRva = 0x8920E88;
        inline constexpr uintptr_t Creator = 0x9355F20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920FE8;
        inline constexpr uintptr_t VTableRva = 0x754F4C8;
    }
    namespace Part {
        inline constexpr uintptr_t BaseClassRva = 0x87F3960;
        inline constexpr uintptr_t Creator = 0x92EEF20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3910;
        inline constexpr uintptr_t VTableRva = 0x7467D90;
    }
    namespace PartAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x8959800;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89814F8;
        inline constexpr uintptr_t VTableRva = 0x75FFEC8;
    }
    namespace PartOperation {
        inline constexpr uintptr_t BaseClassRva = 0x87F33E0;
        inline constexpr uintptr_t ChildData = 0x330;
        inline constexpr uintptr_t ChildData2 = 0x390;
        inline constexpr uintptr_t ComponentIndex = 0x3A8;
        inline constexpr uintptr_t Creator = 0x92EF170;
        inline constexpr uintptr_t DCDPropertyData = 0x350;
        inline constexpr uintptr_t MeshData = 0x368;
        inline constexpr uintptr_t MeshData2 = 0x3A0;
        inline constexpr uintptr_t OffCentered = 0x3BC;
        inline constexpr uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F51B0;
        inline constexpr uintptr_t UsePartColor = 0x3BD;
        inline constexpr uintptr_t VTableRva = 0x74669B0;
    }
    namespace PartOperationAsset {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92EF3C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87E3918;
        inline constexpr uintptr_t VTableRva = 0x7442AC8;
    }
    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Creator = 0x9318310;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t Lifetime = 0x50C;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51C;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52C;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C638;
        inline constexpr uintptr_t VTableRva = 0x75C0A40;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }
    namespace ParticleEmitter2D {
        inline constexpr uintptr_t Acceleration = 0x508;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Blend = 0x568;
        inline constexpr uintptr_t Brightness = 0x56C;
        inline constexpr uintptr_t Creator = 0x92E3030;
        inline constexpr uintptr_t DetailEnabled = 0x5A0;
        inline constexpr uintptr_t DetailRotSpeed = 0x510;
        inline constexpr uintptr_t DetailRotation = 0x518;
        inline constexpr uintptr_t Drag = 0x570;
        inline constexpr uintptr_t EmissionAngle = 0x574;
        inline constexpr uintptr_t EmissionOffset = 0x520;
        inline constexpr uintptr_t EmissionSpread = 0x528;
        inline constexpr uintptr_t Enabled = 0x5A1;
        inline constexpr uintptr_t FlipbookBlendFrames = 0x5A2;
        inline constexpr uintptr_t FlipbookFramerate = 0x530;
        inline constexpr uintptr_t FlipbookSizeX = 0x584;
        inline constexpr uintptr_t FlipbookSizeY = 0x588;
        inline constexpr uintptr_t FlipbookStartRandom = 0x5A3;
        inline constexpr uintptr_t Lifetime = 0x538;
        inline constexpr uintptr_t LightInfluence = 0x58C;
        inline constexpr uintptr_t LockedToParent = 0x5A4;
        inline constexpr uintptr_t Rate = 0x590;
        inline constexpr uintptr_t RotSpeed = 0x540;
        inline constexpr uintptr_t Rotation = 0x548;
        inline constexpr uintptr_t Speed = 0x550;
        inline constexpr uintptr_t SpreadAngle = 0x594;
        inline constexpr uintptr_t TimeScale = 0x598;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959010;
        inline constexpr uintptr_t VTableRva = 0x759C3B0;
        inline constexpr uintptr_t WarpEnabled = 0x5A5;
        inline constexpr uintptr_t WarpRotSpeed = 0x558;
        inline constexpr uintptr_t WarpRotation = 0x560;
        inline constexpr uintptr_t ZIndex = 0x59C;
    }
    namespace Path2D {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C58;
        inline constexpr uintptr_t Creator = 0x92E2DD0;
        inline constexpr uintptr_t SelectedControlPoint = 0xD4;
        inline constexpr uintptr_t Thickness = 0xD8;
        inline constexpr uintptr_t Transparency = 0xDC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C5C30;
        inline constexpr uintptr_t VTableRva = 0x742D0D8;
    }
    namespace PathfindingLink {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92DBBE0;
        inline constexpr uintptr_t IsBidirectional = 0xE0;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8774378;
        inline constexpr uintptr_t VTableRva = 0x7412BF0;
    }
    namespace PathfindingModifier {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92DB990;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t PassThrough = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A51F8;
        inline constexpr uintptr_t VTableRva = 0x74116F0;
    }
    namespace PathfindingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92DB720;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A59C8;
        inline constexpr uintptr_t VTableRva = 0x7412690;
    }
    namespace PermissionsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983AD8;
        inline constexpr uintptr_t VTableRva = 0x75E74D8;
    }
    namespace PhysicsActivitySensor {
        inline constexpr uintptr_t Active = 0x250;
        inline constexpr uintptr_t BaseClassRva = 0x87F3CD8;
        inline constexpr uintptr_t Creator = 0x92EECD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F48D8;
        inline constexpr uintptr_t VTableRva = 0x74621F8;
    }
    namespace PhysicsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87E1F50;
        inline constexpr uintptr_t VTableRva = 0x7440E68;
    }
    namespace PinShortcutService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93712E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x890F740;
        inline constexpr uintptr_t VTableRva = 0x7532368;
    }
    namespace PitchShiftSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9347B00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADC18;
        inline constexpr uintptr_t VTableRva = 0x765AC28;
    }
    namespace PlaceSettings {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9355CD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89896C8;
        inline constexpr uintptr_t VTableRva = 0x75FC550;
    }
    namespace PlatformCloudStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x942BEC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D26E8;
        inline constexpr uintptr_t VTableRva = 0x768F8B0;
    }
    namespace PlatformFriendsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x942C110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D2C60;
        inline constexpr uintptr_t VTableRva = 0x768FEA0;
    }
    namespace PlatformLibraries {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93179C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983930;
        inline constexpr uintptr_t VTableRva = 0x75E6808;
    }
    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t AppearanceDidLoad = 0x3FC;
        inline constexpr uintptr_t AutoJumpEnabled = 0x3FD;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t CameraFieldOfView = 0x39C;
        inline constexpr uintptr_t CameraFrustumRequested = 0x3FE;
        inline constexpr uintptr_t CameraMaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t CameraMinZoomDistance = 0x3A4;
        inline constexpr uintptr_t CameraMode = 0x3A8;
        inline constexpr uintptr_t CameraViewportSize = 0x38C;
        inline constexpr uintptr_t CanLoadCharacterAppearance = 0x3FF;
        inline constexpr uintptr_t Character = 0x2D8;
        inline constexpr uintptr_t CharacterAppearanceId = 0x338;
        inline constexpr uintptr_t ChararacterRegionId = 0x380;
        inline constexpr uintptr_t CloudEditCameraCoordinateFrame = 0x350;
        inline constexpr uintptr_t CloudEditPlayerActive = 0x400;
        inline constexpr uintptr_t Creator = 0x92FE510;
        inline constexpr uintptr_t DataComplexityLimit = 0x3B0;
        inline constexpr uintptr_t DataReady = 0x401;
        inline constexpr uintptr_t DevEnableMouseLock = 0x402;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t FollowUserId = 0x340;
        inline constexpr uintptr_t GameplayPaused = 0x403;
        inline constexpr uintptr_t HasRobloxSubscription = 0x404;
        inline constexpr uintptr_t HasVerifiedBadge = 0x405;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr uintptr_t InputLatency = 0x3D4;
        inline constexpr uintptr_t InternalCharacterAppearanceLoaded = 0x406;
        inline constexpr uintptr_t InternalSpawnEffectPlayed = 0x407;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t LocaleId = 0x790;
        inline constexpr uintptr_t MaxZoomDistance = 0x36;
        inline constexpr uintptr_t MaximumSimulationRadius = 0x3D8;
        inline constexpr uintptr_t MinZoomDistance = 0x3A4;
        inline constexpr uintptr_t ModelInstance = 0x2D0;
        inline constexpr uintptr_t Mouse = 0x1390;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t NeedRegionalFallback = 0x408;
        inline constexpr uintptr_t Neutral = 0x409;
        inline constexpr uintptr_t RawJoinData = 0x1A0;
        inline constexpr uintptr_t SimulationRadius = 0x3E8;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t Teleported = 0x40A;
        inline constexpr uintptr_t TeleportedIn = 0x40B;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A2DF0;
        inline constexpr uintptr_t User = 0xA0;
        inline constexpr uintptr_t UserId = 0xB8;
        inline constexpr uintptr_t VREnabled = 0x40D;
        inline constexpr uintptr_t VTableRva = 0x7640F60;
        inline constexpr uintptr_t VoiceChatVolume = 0x3F8;
    }
    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x92D0B08;
    }
    namespace PlayerEmulatorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936DE40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8904CE0;
        inline constexpr uintptr_t VTableRva = 0x7529DF8;
    }
    namespace PlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AC8;
        inline constexpr uintptr_t Creator = 0x92E28E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958B98;
        inline constexpr uintptr_t VTableRva = 0x75983E0;
    }
    namespace PlayerHydrationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9300000;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A108;
        inline constexpr uintptr_t VTableRva = 0x761A888;
    }
    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }
    namespace PlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92FE2C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A3160;
        inline constexpr uintptr_t VTableRva = 0x7641DE0;
    }
    namespace Players {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A27C8;
        inline constexpr uintptr_t VTableRva = 0x76406C0;
    }
    namespace PointLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0778;
        inline constexpr uintptr_t Creator = 0x9317510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A07D8;
        inline constexpr uintptr_t VTableRva = 0x7639248;
    }
    namespace PointsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93172C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89838A8;
        inline constexpr uintptr_t VTableRva = 0x75E6578;
    }
    namespace PolicyService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936DBF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8904688;
        inline constexpr uintptr_t VTableRva = 0x75297D0;
    }
    namespace Pose {
        inline constexpr uintptr_t BaseClassRva = 0x8794A78;
        inline constexpr uintptr_t CFrame = 0xB8;
        inline constexpr uintptr_t Creator = 0x92D3940;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8794A00;
        inline constexpr uintptr_t VTableRva = 0x74042F0;
    }
    namespace PoseBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8794A78;
        inline constexpr uintptr_t VTableRva = 0x7404578;
    }
    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t Geometry = 0x210;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialType = 0x256;
        inline constexpr uintptr_t Orientation = 0xB0;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
        inline constexpr uintptr_t Validate = 0x6;
    }
    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x2;
        inline constexpr uintptr_t CanCollide = 0x8;
        inline constexpr uintptr_t CanQuery = 0x20;
        inline constexpr uintptr_t CanTouch = 0x10;
    }
    namespace ProceduralBehaviorSchedulerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9317070;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983720;
        inline constexpr uintptr_t VTableRva = 0x75E6048;
    }
    namespace ProceduralModel {
        inline constexpr uintptr_t BaseClassRva = 0x87F2570;
        inline constexpr uintptr_t Creator = 0x9316DD0;
        inline constexpr uintptr_t Dirty = 0x37C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89835E8;
        inline constexpr uintptr_t VTableRva = 0x75E58F8;
    }
    namespace PropertyDescriptor {
        inline constexpr uintptr_t Accessor = 0xB8;
        inline constexpr uintptr_t Getter = 0x8;
        inline constexpr uintptr_t Name = 0x8;
        inline constexpr uintptr_t Owner = 0x30;
        inline constexpr uintptr_t Setter = 0x10;
    }
    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93168E0;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t GamepadKeyCode = 0x124;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t KeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983440;
        inline constexpr uintptr_t VTableRva = 0x75E4D20;
    }
    namespace ProximityPromptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9316690;
        inline constexpr uintptr_t Enabled = 0xD0;
        inline constexpr uintptr_t MaxIndicatorsVisible = 0xC8;
        inline constexpr uintptr_t MaxPromptsVisible = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983378;
        inline constexpr uintptr_t VTableRva = 0x75E47D8;
    }
    namespace PyramidHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x9315F50;
        inline constexpr uintptr_t Sides = 0x198;
        inline constexpr uintptr_t Size = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F040;
        inline constexpr uintptr_t VTableRva = 0x75CD5C8;
    }
    namespace RBXtransport {
        inline constexpr uintptr_t AppRTTI = 0x7CE3C30;
        inline constexpr uintptr_t ClientDestructor = 0x45EB470;
        inline constexpr uintptr_t ClientRtti = 0x7D89F20;
        inline constexpr uintptr_t ClientVTable = 0x76191B8;
    }
    namespace RakNet {
        inline constexpr uintptr_t Connect = 0x322CE90;
        inline constexpr uintptr_t ConvertItemEnumToString = 0x4DB0CD0;
        inline constexpr uintptr_t DeallocatePacket = 0x3251800;
        inline constexpr uintptr_t Receive = 0x32310F0;
        inline constexpr uintptr_t Send = 0x3230AD0;
        inline constexpr uintptr_t Shutdown = 0x322D020;
        inline constexpr uintptr_t Startup = 0x322A5C0;
        inline constexpr uintptr_t VTableRva = 0x75B0980;
    }
    namespace Raycast {
        inline constexpr uintptr_t BoundDescName = 0x8;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8AD1530;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t RaycastBoundFnRva = 0xA80670;
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8AD1530;
        inline constexpr uintptr_t SphereCast = 0xA80C60;
    }
    namespace RbxAnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x936AB70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E9620;
        inline constexpr uintptr_t VTableRva = 0x7519848;
    }
    namespace RecommendationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93E7D00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89BBE40;
        inline constexpr uintptr_t VTableRva = 0x7675EA0;
    }
    namespace Reflection {
        inline constexpr uintptr_t BoundFn = 0xB0;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassDescCreatable = 0x1C4;
        inline constexpr uintptr_t CreatorTable = 0x937F948;
        inline constexpr uintptr_t DescName = 0x8;
        inline constexpr uintptr_t DescOwner = 0x30;
        inline constexpr uintptr_t EntryValue = 0x8;
        inline constexpr uintptr_t FuncAdjust = 0xB8;
        inline constexpr uintptr_t TableEmpty = 0x0;
        inline constexpr uintptr_t TableEnd = 0x8;
        inline constexpr uintptr_t TableStart = 0x0;
        inline constexpr uintptr_t TableStride = 0x10;
        inline constexpr uintptr_t TupleCtrlVtable = 0x7431C28;
    }
    namespace ReflectionType {
        inline constexpr uintptr_t Name = 0x8;
        inline constexpr uintptr_t Tag = 0x28;
        inline constexpr uintptr_t TypeId = 0x30;
    }
    namespace RegionNode {
        inline constexpr uintptr_t Key = 0x10;
        inline constexpr uintptr_t SlotStride = 0x10;
        inline constexpr uintptr_t Slots = 0x68;
    }
    namespace RegionSlot {
        inline constexpr uintptr_t Entry = 0x8;
    }
    namespace RemoteEvent {
        inline constexpr uintptr_t BaseClassRva = 0x8990E30;
        inline constexpr uintptr_t Creator = 0x93153B0;
        inline constexpr uintptr_t FireServer = 0x3FE2B70;
        inline constexpr uintptr_t InstanceArgumentMeta0 = 0x937FA40;
        inline constexpr uintptr_t InstanceArgumentMeta1 = 0x92AF550;
        inline constexpr uintptr_t OnClientEvent = 0x3FE1C60;
        inline constexpr uintptr_t OnServerEvent = 0x3FE1C10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991618;
        inline constexpr uintptr_t VTableRva = 0x7610230;
    }
    namespace RemoteFunction {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9315160;
        inline constexpr uintptr_t InvokeServer = 0x405A310;
        inline constexpr uintptr_t OnClientInvoke = 0x405AA60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89914D0;
        inline constexpr uintptr_t VTableRva = 0x760FAE0;
    }
    namespace RemoteSpy {
        inline constexpr uintptr_t RemoteEventVTableRva = 0x7610230;
    }
    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x38;
        inline constexpr uintptr_t FrameDt = 0xC0;
        inline constexpr uintptr_t FrameDtAlt = 0xB8;
        inline constexpr uintptr_t RealDataModel = 0x1F0;
        inline constexpr uintptr_t RenderView = 0x1E0;
    }
    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x10;
        inline constexpr uintptr_t LightingValid = 0x0;
        inline constexpr uintptr_t RenderValid = 0x0;
        inline constexpr uintptr_t SkyValid = 0x28D;
        inline constexpr uintptr_t SkyboxValid = 0x28D;
        inline constexpr uintptr_t VisualEngine = 0x20;
    }
    namespace RenderingTest {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9314F10;
        inline constexpr uintptr_t Description = 0xA0;
        inline constexpr uintptr_t PerfTest = 0x124;
        inline constexpr uintptr_t ShouldSkip = 0x125;
        inline constexpr uintptr_t Ticket = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877AA50;
        inline constexpr uintptr_t VTableRva = 0x75E4260;
    }
    namespace ReplicatedFirst {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9314CC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983100;
        inline constexpr uintptr_t VTableRva = 0x75E39D8;
    }
    namespace ReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93012E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4210;
        inline constexpr uintptr_t VTableRva = 0x7645A80;
    }
    namespace ReverbSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x93478B0;
        inline constexpr uintptr_t Density = 0xE4;
        inline constexpr uintptr_t Diffusion = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADA38;
        inline constexpr uintptr_t VTableRva = 0x765A380;
        inline constexpr uintptr_t WetLevel = 0xF0;
    }
    namespace RigidConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EDA30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F40C8;
        inline constexpr uintptr_t VTableRva = 0x745F5E0;
    }
    namespace RobloxReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9301090;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4148;
        inline constexpr uintptr_t VTableRva = 0x7645570;
    }
    namespace RobloxServerStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9300E40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4070;
        inline constexpr uintptr_t VTableRva = 0x7645050;
    }
    namespace RobloxString {
        inline constexpr uintptr_t Size = 0x10;
        inline constexpr uintptr_t SsoCapacity = 0xF;
    }
    namespace RocketPropulsion {
        inline constexpr uintptr_t Active = 0x2B8;
        inline constexpr uintptr_t BaseClassRva = 0x877B038;
        inline constexpr uintptr_t CartoonFactor = 0x298;
        inline constexpr uintptr_t Creator = 0x92ED790;
        inline constexpr uintptr_t MaxSpeed = 0x29C;
        inline constexpr uintptr_t MaxThrust = 0x2A0;
        inline constexpr uintptr_t TargetRadius = 0x2A4;
        inline constexpr uintptr_t ThrustD = 0x2A8;
        inline constexpr uintptr_t ThrustP = 0x2AC;
        inline constexpr uintptr_t TurnD = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FF40;
        inline constexpr uintptr_t VTableRva = 0x7632A98;
    }
    namespace RodConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92ED540;
        inline constexpr uintptr_t LimitAngle0 = 0x15C;
        inline constexpr uintptr_t LimitAngle1 = 0x160;
        inline constexpr uintptr_t LimitsEnabled = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3FA0;
        inline constexpr uintptr_t VTableRva = 0x745ED48;
    }
    namespace RopeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92ED2F0;
        inline constexpr uintptr_t Restitution = 0x15C;
        inline constexpr uintptr_t Thickness = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3E88;
        inline constexpr uintptr_t VTableRva = 0x745E518;
        inline constexpr uintptr_t WinchResponsiveness = 0x168;
        inline constexpr uintptr_t WinchTarget = 0x170;
    }
    namespace RtMessagingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9353190;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921288;
        inline constexpr uintptr_t VTableRva = 0x75507D8;
    }
    namespace RunService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t HeartbeatFPS = 0xC8;
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898F840;
        inline constexpr uintptr_t VTableRva = 0x760A110;
    }
    namespace RunningAverageItemDouble {
        inline constexpr uintptr_t BaseClassRva = 0x88489D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981918;
        inline constexpr uintptr_t VTableRva = 0x75DB460;
    }
    namespace RunningAverageItemInt {
        inline constexpr uintptr_t BaseClassRva = 0x88489D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981A38;
        inline constexpr uintptr_t VTableRva = 0x75DB6E0;
    }
    namespace RuntimeContentService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93139E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990820;
        inline constexpr uintptr_t VTableRva = 0x760B640;
    }
    namespace RuntimeScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B9088;
        inline constexpr uintptr_t VTableRva = 0x74F8DD8;
    }
    namespace SafetyService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9352CE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8936560;
        inline constexpr uintptr_t VTableRva = 0x756F270;
    }
    namespace ScreenGui {
        inline constexpr uintptr_t BaseClassRva = 0x88E55D0;
        inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
        inline constexpr uintptr_t Creator = 0x92E2440;
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
        inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
        inline constexpr uintptr_t ScreenInsets = 0x510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958E90;
        inline constexpr uintptr_t VTableRva = 0x759ACA0;
        inline constexpr uintptr_t ZIndexBehavior = 0x25C;
    }
    namespace ScreenshotHud {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t CloseButtonPosition = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982C98;
        inline constexpr uintptr_t VTableRva = 0x75E2360;
    }
    namespace Script {
        inline constexpr uintptr_t BaseClassRva = 0x8930950;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9352100;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t Source = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930FE0;
        inline constexpr uintptr_t VTableRva = 0x7567078;
    }
    namespace ScriptContext {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9352A90;
        inline constexpr uintptr_t RequireBypass = 0x0;
        inline constexpr uintptr_t Resume = 0x20EA070;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930978;
        inline constexpr uintptr_t VTable = 0x7566088;
        inline constexpr uintptr_t VTableRva = 0x7566088;
    }
    namespace ScriptProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9352350;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89310C0;
        inline constexpr uintptr_t VTableRva = 0x7567668;
    }
    namespace ScriptRegistrationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9351EB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930FA8;
        inline constexpr uintptr_t VTableRva = 0x7566838;
    }
    namespace ScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B5488;
        inline constexpr uintptr_t VTableRva = 0x74F6B20;
    }
    namespace ScrollingFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t CanvasPosition = 0x73C;
        inline constexpr uintptr_t Creator = 0x92E21F0;
        inline constexpr uintptr_t ScrollRate = 0x76C;
        inline constexpr uintptr_t SmoothScroll = 0x77D;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958D08;
        inline constexpr uintptr_t VTableRva = 0x7599568;
    }
    namespace Seat {
        inline constexpr uintptr_t BaseClassRva = 0x87F3910;
        inline constexpr uintptr_t Creator = 0x92EC960;
        inline constexpr uintptr_t Occupant = 0x200;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3DD8;
        inline constexpr uintptr_t VTableRva = 0x745DD80;
    }
    namespace Selection {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877A998;
        inline constexpr uintptr_t VTableRva = 0x75C3890;
    }
    namespace SelectionBox {
        inline constexpr uintptr_t BaseClassRva = 0x8982B90;
        inline constexpr uintptr_t Creator = 0x9312E40;
        inline constexpr uintptr_t StudioSelectionBox = 0x104;
        inline constexpr uintptr_t SurfaceTransparency = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982AE8;
        inline constexpr uintptr_t VTableRva = 0x75E1A68;
    }
    namespace SelectionLasso {
        inline constexpr uintptr_t BaseClassRva = 0x8959800;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982908;
        inline constexpr uintptr_t VTableRva = 0x75E0A18;
    }
    namespace SelectionPointLasso {
        inline constexpr uintptr_t BaseClassRva = 0x8982908;
        inline constexpr uintptr_t Creator = 0x93126B0;
        inline constexpr uintptr_t Point = 0xF8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982A20;
        inline constexpr uintptr_t VTableRva = 0x75E10D8;
    }
    namespace SelectionSphere {
        inline constexpr uintptr_t BaseClassRva = 0x897F158;
        inline constexpr uintptr_t Creator = 0x93121B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982880;
        inline constexpr uintptr_t VTableRva = 0x75DFFD0;
    }
    namespace SensorBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3CD8;
        inline constexpr uintptr_t VTableRva = 0x745C928;
    }
    namespace ServiceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8777E48;
        inline constexpr uintptr_t VTableRva = 0x75B4C08;
    }
    namespace SessionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92F7240;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F85B0;
        inline constexpr uintptr_t VTableRva = 0x747C138;
    }
    namespace SharedTableRegistry {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9351780;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930E70;
        inline constexpr uintptr_t VTableRva = 0x7566598;
    }
    namespace Shirt {
        inline constexpr uintptr_t BaseClassRva = 0x8920E88;
        inline constexpr uintptr_t Creator = 0x93512E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920FC8;
        inline constexpr uintptr_t VTableRva = 0x754FA18;
    }
    namespace ShirtGraphic {
        inline constexpr uintptr_t BaseClassRva = 0x8920F00;
        inline constexpr uintptr_t Creator = 0x9351530;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921058;
        inline constexpr uintptr_t VTableRva = 0x75502B8;
    }
    namespace Signals {
        inline constexpr uintptr_t Disconnect = 0x1FD8100;
        inline constexpr uintptr_t FireMouseClick = 0xF8;
        inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
        inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
        inline constexpr uintptr_t FireRightMouseClick = 0x100;
        inline constexpr uintptr_t IsLegalSendEvent = 0x4731DD0;
    }
    namespace SkateboardController {
        inline constexpr uintptr_t BaseClassRva = 0x897DBF8;
        inline constexpr uintptr_t Creator = 0x9311620;
        inline constexpr uintptr_t Throttle = 0x104;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A03F0;
        inline constexpr uintptr_t VTableRva = 0x7636CC8;
    }
    namespace SkateboardPlatform {
        inline constexpr uintptr_t BaseClassRva = 0x87F3910;
        inline constexpr uintptr_t Creator = 0x92EC420;
        inline constexpr uintptr_t Steer = 0x214;
        inline constexpr uintptr_t Throttle = 0x218;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3BD0;
        inline constexpr uintptr_t VTableRva = 0x745BE20;
    }
    namespace Skin {
        inline constexpr uintptr_t BaseClassRva = 0x8920F00;
        inline constexpr uintptr_t Creator = 0x9351090;
        inline constexpr uintptr_t SkinColor = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921150;
        inline constexpr uintptr_t VTableRva = 0x7550018;
    }
    namespace Sky {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93113D0;
        inline constexpr uintptr_t DrawAdv = 0x430481A;
        inline constexpr uintptr_t DrawCubeCallB = 0x42FB7A9;
        inline constexpr uintptr_t DrawSkyEnv = 0x4303F40;
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0A38;
        inline constexpr uintptr_t VTableRva = 0x763AB48;
    }
    namespace SlimAnimationReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9310EE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89822E0;
        inline constexpr uintptr_t VTableRva = 0x75DE1A8;
    }
    namespace SlimContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E88A8;
        inline constexpr uintptr_t Creator = 0x936A480;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E8980;
        inline constexpr uintptr_t VTableRva = 0x75187A8;
    }
    namespace SlimReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9310A40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89820E8;
        inline constexpr uintptr_t VTableRva = 0x75DD7D8;
    }
    namespace Smoke {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93105A0;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t RiseVelocity = 0xB8;
        inline constexpr uintptr_t Size = 0xBC;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A09D0;
        inline constexpr uintptr_t VTableRva = 0x763A3D0;
    }
    namespace SmoothClusterGeometry {
        inline constexpr uintptr_t GridOld = 0x48;
        inline constexpr uintptr_t RegionCount = 0xB8;
        inline constexpr uintptr_t Regions = 0xB0;
    }
    namespace Snap {
        inline constexpr uintptr_t BaseClassRva = 0x87F5D28;
        inline constexpr uintptr_t Creator = 0x92EBF70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5BC0;
        inline constexpr uintptr_t VTableRva = 0x746FF00;
    }
    namespace SocialService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9310100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991388;
        inline constexpr uintptr_t VTableRva = 0x760EB88;
    }
    namespace SolidModelContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E88A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DDB0;
        inline constexpr uintptr_t VTableRva = 0x75C5B38;
    }
    namespace Sound {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9347160;
        inline constexpr uintptr_t IsPlaying = 0x118;
        inline constexpr uintptr_t LoopRegion = 0xE8;
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t MinDistance = 0x104;
        inline constexpr uintptr_t PlayOnRemove = 0x116;
        inline constexpr uintptr_t PlaybackRegion = 0xF0;
        inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t Playing = 0x118;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t TimePositionReplicator = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AD998;
        inline constexpr uintptr_t VTableRva = 0x76570D8;
        inline constexpr uintptr_t Volume = 0x110;
    }
    namespace SoundGroup {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9347410;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE1D8;
        inline constexpr uintptr_t VTableRva = 0x765B900;
    }
    namespace SoundService {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930FBE0;
        inline constexpr uintptr_t DiffractionEnabled = 0x161;
        inline constexpr uintptr_t DistanceFactor = 0x14C;
        inline constexpr uintptr_t DopplerScale = 0x150;
        inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
        inline constexpr uintptr_t ListenerCFrame = 0x108;
        inline constexpr uintptr_t OcclusionEnabled = 0x163;
        inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
        inline constexpr uintptr_t ReverbEnabled = 0x165;
        inline constexpr uintptr_t RolloffScale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AD748;
        inline constexpr uintptr_t VTableRva = 0x7656978;
    }
    namespace Sparkles {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x930F990;
        inline constexpr uintptr_t Enabled = 0xB4;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981C00;
        inline constexpr uintptr_t VTableRva = 0x75DC5D8;
    }
    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1BC;
        inline constexpr uintptr_t BaseClassRva = 0x87F3910;
        inline constexpr uintptr_t Creator = 0x92EBD20;
        inline constexpr uintptr_t Duration = 0x1D0;
        inline constexpr uintptr_t Enabled = 0x174;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3A88;
        inline constexpr uintptr_t VTableRva = 0x7459660;
    }
    namespace SpawnerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3810;
        inline constexpr uintptr_t VTableRva = 0x7459A40;
    }
    namespace SpecialMesh {
        inline constexpr uintptr_t BaseClassRva = 0x899BE00;
        inline constexpr uintptr_t Creator = 0x92F9E80;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899BD80;
        inline constexpr uintptr_t VTableRva = 0x761F380;
    }
    namespace SphereHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x930F4E0;
        inline constexpr uintptr_t DoubleSided = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F078;
        inline constexpr uintptr_t VTableRva = 0x75CDCE8;
    }
    namespace SpotLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0778;
        inline constexpr uintptr_t Creator = 0x930F290;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0880;
        inline constexpr uintptr_t VTableRva = 0x76394B0;
    }
    namespace SpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EBAD0;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t FreeLength = 0x160;
        inline constexpr uintptr_t MaxLength = 0x168;
        inline constexpr uintptr_t Radius = 0x170;
        inline constexpr uintptr_t Stiffness = 0x174;
        inline constexpr uintptr_t Thickness = 0x178;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F37D8;
        inline constexpr uintptr_t VTableRva = 0x7458930;
    }
    namespace StarterCharacterScripts {
        inline constexpr uintptr_t BaseClassRva = 0x89A30A8;
        inline constexpr uintptr_t Creator = 0x9305BD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A2FD8;
        inline constexpr uintptr_t VTableRva = 0x7641900;
    }
    namespace StarterGear {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x930EDF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A00E0;
        inline constexpr uintptr_t VTableRva = 0x7635C40;
    }
    namespace StarterGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AC8;
        inline constexpr uintptr_t ProcessUserInput = 0x184;
        inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958C10;
        inline constexpr uintptr_t VTableRva = 0x7598C30;
    }
    namespace StarterPack {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0190;
        inline constexpr uintptr_t VTableRva = 0x7635060;
    }
    namespace StarterPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t CameraMinZoomDistance = 0xC8;
        inline constexpr uintptr_t CharacterJumpHeight = 0xD0;
        inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xD8;
        inline constexpr uintptr_t CharacterWalkSpeed = 0xDC;
        inline constexpr uintptr_t Creator = 0x92FF8C0;
        inline constexpr uintptr_t LoadCharacterAppearance = 0x11F;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A31F0;
        inline constexpr uintptr_t UserEmotesEnabled = 0x120;
        inline constexpr uintptr_t VTableRva = 0x76421B8;
    }
    namespace StarterPlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92FDD80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A30A8;
        inline constexpr uintptr_t VTableRva = 0x7641B68;
    }
    namespace StateMachineTransitionDefinition {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92D2FA0;
        inline constexpr uintptr_t Priority = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8792C28;
        inline constexpr uintptr_t VTableRva = 0x7402330;
    }
    namespace Stats {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981860;
        inline constexpr uintptr_t VTableRva = 0x75DAC90;
    }
    namespace StatsItem {
        inline constexpr uintptr_t BaseClassRva = 0x88489D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898A3B0;
        inline constexpr uintptr_t VTableRva = 0x7600F78;
        inline constexpr uintptr_t Value = 0x98;
    }
    namespace Status {
        inline constexpr uintptr_t BaseClassRva = 0x87F2570;
        inline constexpr uintptr_t Creator = 0x9350BF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920DF8;
        inline constexpr uintptr_t VTableRva = 0x754E0A8;
    }
    namespace StringValue {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9343970;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5CE0;
        inline constexpr uintptr_t VTableRva = 0x764C148;
    }
    namespace StudioData {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930E480;
        inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981628;
        inline constexpr uintptr_t VTableRva = 0x75D9B20;
    }
    namespace StyleDerive {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93734B0;
        inline constexpr uintptr_t Index = 0xB0;
        inline constexpr uintptr_t Priority = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89158F8;
        inline constexpr uintptr_t VTableRva = 0x7539F60;
    }
    namespace StyleLink {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9373210;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89157D8;
        inline constexpr uintptr_t VTableRva = 0x7539A80;
    }
    namespace StyleQuery {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92E1CF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958840;
        inline constexpr uintptr_t VTableRva = 0x7597458;
    }
    namespace StyleRule {
        inline constexpr uintptr_t BaseClassRva = 0x89156F0;
        inline constexpr uintptr_t Creator = 0x9372FC0;
        inline constexpr uintptr_t Index = 0x158;
        inline constexpr uintptr_t Priority = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89157A8;
        inline constexpr uintptr_t VTableRva = 0x7539590;
    }
    namespace StyleSheet {
        inline constexpr uintptr_t BaseClassRva = 0x89156F0;
        inline constexpr uintptr_t Creator = 0x9372D70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89156C0;
        inline constexpr uintptr_t VTableRva = 0x7539080;
    }
    namespace StylingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9372B00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8915560;
        inline constexpr uintptr_t VTableRva = 0x7538DE0;
    }
    namespace SunRaysEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E610;
        inline constexpr uintptr_t Creator = 0x92F89B0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E5E8;
        inline constexpr uintptr_t VTableRva = 0x75C97B8;
    }
    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x930E230;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DF78;
        inline constexpr uintptr_t VTableRva = 0x75C68C0;
    }
    namespace SurfaceGui {
        inline constexpr uintptr_t BaseClassRva = 0x88E5658;
        inline constexpr uintptr_t Creator = 0x92E1800;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89569E8;
        inline constexpr uintptr_t VTableRva = 0x758A588;
    }
    namespace SurfaceGuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x88E55D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E5658;
        inline constexpr uintptr_t VTableRva = 0x7596E78;
    }
    namespace SurfaceLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0778;
        inline constexpr uintptr_t Creator = 0x930DFE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0928;
        inline constexpr uintptr_t VTableRva = 0x7639758;
    }
    namespace SwimController {
        inline constexpr uintptr_t BaseClassRva = 0x87F3698;
        inline constexpr uintptr_t Creator = 0x92EB880;
        inline constexpr uintptr_t PitchMaxTorque = 0xCC;
        inline constexpr uintptr_t PitchSpeedFactor = 0xD0;
        inline constexpr uintptr_t RollSpeedFactor = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F35B8;
        inline constexpr uintptr_t VTableRva = 0x74581F8;
    }
    namespace Task {
        inline constexpr uintptr_t Desynchronize = 0x21AB140;
        inline constexpr uintptr_t Synchronize = 0x21AAC00;
        inline constexpr uintptr_t Wait = 0x21ACB50;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t Creator = 0x930DB30;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0xB0;
        inline constexpr uintptr_t Pointer = 0x939D8E8;
    }
    namespace Team {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t BrickColor = 0xA0;
        inline constexpr uintptr_t Creator = 0x930D690;
        inline constexpr uintptr_t Score = 0x9C;
        inline constexpr uintptr_t TeamColor = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897D0B8;
        inline constexpr uintptr_t VTableRva = 0x75C3358;
    }
    namespace Teams {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930D440;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CCA8;
        inline constexpr uintptr_t VTableRva = 0x75C1F08;
    }
    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t EntryStride = 0x88;
    }
    namespace TelemetryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x942C620;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D41E0;
        inline constexpr uintptr_t VTableRva = 0x7690E48;
    }
    namespace TeleportOptions {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x930CF90;
        inline constexpr uintptr_t ForcePublicServer = 0x118;
        inline constexpr uintptr_t ShouldReserveServer = 0x119;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8845988;
        inline constexpr uintptr_t VTableRva = 0x74AB840;
    }
    namespace TeleportService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t CustomizedTeleportUI = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990B30;
        inline constexpr uintptr_t VTableRva = 0x760D160;
    }
    namespace TemporaryCageMeshProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920D98;
        inline constexpr uintptr_t VTableRva = 0x754D9D8;
    }
    namespace Terrain {
        inline constexpr uintptr_t BaseClassRva = 0x87F2EA8;
        inline constexpr uintptr_t Creator = 0x9305290;
        inline constexpr uintptr_t Decoration = 0x230;
        inline constexpr uintptr_t ExpandedTerrainResolved = 0x231;
        inline constexpr uintptr_t GrassLength = 0x218;
        inline constexpr uintptr_t MaterialColors = 0x4E8;
        inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x232;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990928;
        inline constexpr uintptr_t VTableRva = 0x760C9F8;
        inline constexpr uintptr_t WaterColor = 0x208;
        inline constexpr uintptr_t WaterReflectance = 0x220;
        inline constexpr uintptr_t WaterTransparency = 0x224;
        inline constexpr uintptr_t WaterWaveSize = 0x228;
        inline constexpr uintptr_t WaterWaveSpeed = 0x22C;
    }
    namespace TerrainDetail {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9305980;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t EmissiveStrength = 0x1CC;
        inline constexpr uintptr_t EmissiveTint = 0x1C0;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x1D8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FE20;
        inline constexpr uintptr_t VTableRva = 0x75D1A10;
    }
    namespace TerrainGrid {
        inline constexpr uintptr_t Grid = 0x278;
        inline constexpr uintptr_t MapHead = 0x30;
        inline constexpr uintptr_t MapSize = 0x38;
        inline constexpr uintptr_t NodeKey = 0x10;
        inline constexpr uintptr_t NodeNext = 0x0;
        inline constexpr uintptr_t NodeOctMask = 0x8C;
        inline constexpr uintptr_t NodeRowIndices = 0x20;
        inline constexpr uintptr_t NodeRows = 0x28;
        inline constexpr uintptr_t NodeStride = 0x30;
        inline constexpr uintptr_t SharedRowsRva = 0x8F5AB20;
    }
    namespace TerrainRegion {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9304DF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FD20;
        inline constexpr uintptr_t VTableRva = 0x75D16D0;
    }
    namespace TestService {
        inline constexpr uintptr_t AutoRuns = 0xF8;
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930B800;
        inline constexpr uintptr_t ErrorCount = 0xE8;
        inline constexpr uintptr_t NumberOfPlayers = 0xEC;
        inline constexpr uintptr_t TestCount = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991330;
        inline constexpr uintptr_t VTableRva = 0x760E648;
    }
    namespace TextBox {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Confidential = 0xB59;
        inline constexpr uintptr_t ContentText = 0xA30;
        inline constexpr uintptr_t Creator = 0x92E15B0;
        inline constexpr uintptr_t HasFocus = 0xB5A;
        inline constexpr uintptr_t LineHeight = 0xB28;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xA50;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xA70;
        inline constexpr uintptr_t LocalizedPlaceholderText = 0xA90;
        inline constexpr uintptr_t ManualFocusRelease = 0xB5B;
        inline constexpr uintptr_t MultiLine = 0xB5C;
        inline constexpr uintptr_t OpenTypeFeatures = 0xAF8;
        inline constexpr uintptr_t OverlayNativeInput = 0xB5D;
        inline constexpr uintptr_t ShouldEmitReturnEvents = 0xB5F;
        inline constexpr uintptr_t ShouldEmitTabEvents = 0xB60;
        inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xB61;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956968;
        inline constexpr uintptr_t VTableRva = 0x7589828;
    }
    namespace TextBoxService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930B360;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980CB0;
        inline constexpr uintptr_t VTableRva = 0x75D6F50;
    }
    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t BaseClassRva = 0x8958798;
        inline constexpr uintptr_t Confidential = 0xDA4;
        inline constexpr uintptr_t ContentText = 0xCB8;
        inline constexpr uintptr_t Creator = 0x92E1360;
        inline constexpr uintptr_t LineHeight = 0xD80;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xCD8;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xCF8;
        inline constexpr uintptr_t LocalizedText = 0xD18;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xD84;
        inline constexpr uintptr_t Modal = 0x6AD;
        inline constexpr uintptr_t OpenTypeFeatures = 0xD60;
        inline constexpr uintptr_t RichText = 0xDA5;
        inline constexpr uintptr_t Selected = 0x6AE;
        inline constexpr uintptr_t Text = 0xD38;
        inline constexpr uintptr_t TextColor3 = 0xD68;
        inline constexpr uintptr_t TextDirection = 0xD88;
        inline constexpr uintptr_t TextScaled = 0xDA7;
        inline constexpr uintptr_t TextSize = 0xD8C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xD74;
        inline constexpr uintptr_t TextStrokeTransparency = 0xD90;
        inline constexpr uintptr_t TextTransparency = 0xD94;
        inline constexpr uintptr_t TextTruncate = 0xD98;
        inline constexpr uintptr_t TextWrapped = 0xDA8;
        inline constexpr uintptr_t TextXAlignment = 0xD9C;
        inline constexpr uintptr_t TextYAlignment = 0xDA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958718;
        inline constexpr uintptr_t VTableRva = 0x7595C60;
    }
    namespace TextChannel {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x93504A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3510;
        inline constexpr uintptr_t VTableRva = 0x7682430;
    }
    namespace TextChannelWindow {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Creator = 0x9350200;
        inline constexpr uintptr_t IsRendering = 0x678;
        inline constexpr uintptr_t ShowAvatars = 0x679;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C33C8;
        inline constexpr uintptr_t VTableRva = 0x76815B8;
    }
    namespace TextChatCommand {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934FFB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3398;
        inline constexpr uintptr_t VTableRva = 0x7680FB8;
    }
    namespace TextChatConfigurations {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934FD60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B30F0;
        inline constexpr uintptr_t VTableRva = 0x74F4D68;
    }
    namespace TextChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t CreateDefaultTextChannels = 0x1EC;
        inline constexpr uintptr_t Creator = 0x934F530;
        inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ED;
        inline constexpr uintptr_t IsLegacyChatDisabled = 0x1EE;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C2900;
        inline constexpr uintptr_t VTableRva = 0x767E590;
    }
    namespace TextGenerator {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x930AEC0;
        inline constexpr uintptr_t Seed = 0xB8;
        inline constexpr uintptr_t Temperature = 0xBC;
        inline constexpr uintptr_t TopP = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980B50;
        inline constexpr uintptr_t VTableRva = 0x75D67F8;
    }
    namespace TextLabel {
        inline constexpr uintptr_t BaseClassRva = 0x8956A60;
        inline constexpr uintptr_t Confidential = 0xB24;
        inline constexpr uintptr_t ContentText = 0xA38;
        inline constexpr uintptr_t Creator = 0x92E0C20;
        inline constexpr uintptr_t LineHeight = 0xB00;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xA58;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xA78;
        inline constexpr uintptr_t LocalizedText = 0xA98;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xB04;
        inline constexpr uintptr_t RichText = 0xB25;
        inline constexpr uintptr_t Text = 0xAB8;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TextDirection = 0xB08;
        inline constexpr uintptr_t TextScaled = 0xB27;
        inline constexpr uintptr_t TextSize = 0xB0C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xAF4;
        inline constexpr uintptr_t TextStrokeTransparency = 0xB10;
        inline constexpr uintptr_t TextTransparency = 0xB14;
        inline constexpr uintptr_t TextTruncate = 0xB18;
        inline constexpr uintptr_t TextWrapped = 0xB28;
        inline constexpr uintptr_t TextXAlignment = 0xB1C;
        inline constexpr uintptr_t TextYAlignment = 0xB20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956B00;
        inline constexpr uintptr_t VTableRva = 0x758B940;
    }
    namespace TextService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958200;
        inline constexpr uintptr_t VTableRva = 0x7594CB0;
    }
    namespace TextSource {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t CanSend = 0xE0;
        inline constexpr uintptr_t Creator = 0x934F2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877A9F8;
        inline constexpr uintptr_t UserId = 0xD8;
        inline constexpr uintptr_t VTableRva = 0x767D650;
    }
    namespace Texture {
        inline constexpr uintptr_t BaseClassRva = 0x89A0500;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Creator = 0x930AC70;
        inline constexpr uintptr_t OffsetStudsV = 0x2DC;
        inline constexpr uintptr_t StudsPerTileU = 0x2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A05A0;
        inline constexpr uintptr_t VTableRva = 0x7637C68;
    }
    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
        inline constexpr uintptr_t Texture_Texture = 0x1C8;
    }
    namespace ThirdPartyUserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t HasActiveUser = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B648;
        inline constexpr uintptr_t VTableRva = 0x761C6C0;
    }
    namespace TimerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x930A7C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E080;
        inline constexpr uintptr_t VTableRva = 0x75C75A8;
    }
    namespace Tool {
        inline constexpr uintptr_t Activate = 0x3A57850;
        inline constexpr uintptr_t BaseClassRva = 0x88883C8;
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Creator = 0x930A550;
        inline constexpr uintptr_t Deactivate = 0x3A57900;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x480;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t TextureId = 0x358;
        inline constexpr uintptr_t Tooltip = 0x460;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E010;
        inline constexpr uintptr_t VTableRva = 0x75C70A0;
    }
    namespace Torque {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EB630;
        inline constexpr uintptr_t Torque = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3588;
        inline constexpr uintptr_t VTableRva = 0x74575F8;
    }
    namespace TorsionSpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EB3E0;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t MaxAngle = 0x160;
        inline constexpr uintptr_t Radius = 0x168;
        inline constexpr uintptr_t Restitution = 0x16C;
        inline constexpr uintptr_t Stiffness = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3450;
        inline constexpr uintptr_t VTableRva = 0x7457168;
    }
    namespace TotalCountTimeIntervalItem {
        inline constexpr uintptr_t BaseClassRva = 0x88489D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89816A8;
        inline constexpr uintptr_t VTableRva = 0x75DB1E0;
    }
    namespace TouchInputService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D7D8;
        inline constexpr uintptr_t VTableRva = 0x7624B58;
    }
    namespace TouchTransmitter {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x930A0B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D338;
        inline constexpr uintptr_t VTableRva = 0x7623E30;
    }
    namespace TraceRouteService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93E9A10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89BA720;
        inline constexpr uintptr_t VTableRva = 0x7674CD8;
    }
    namespace TrackerLodController {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920AC0;
        inline constexpr uintptr_t VTableRva = 0x754D4B8;
    }
    namespace Trail {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Brightness = 0x1A8;
        inline constexpr uintptr_t Color = 0x120;
        inline constexpr uintptr_t Creator = 0x92FDA10;
        inline constexpr uintptr_t Enabled = 0x1CC;
        inline constexpr uintptr_t FaceCamera = 0x1CD;
        inline constexpr uintptr_t Lifetime = 0x1AC;
        inline constexpr uintptr_t LightEmission = 0x1B0;
        inline constexpr uintptr_t LightInfluence = 0x1B4;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x1B8;
        inline constexpr uintptr_t MaxLength = 0x1BC;
        inline constexpr uintptr_t MinLength = 0x1C0;
        inline constexpr uintptr_t TextureLength = 0x1C4;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A06A0;
        inline constexpr uintptr_t VTableRva = 0x7638598;
        inline constexpr uintptr_t WidthScale = 0xE0;
    }
    namespace TremoloSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADFD0;
        inline constexpr uintptr_t Creator = 0x9346CC0;
        inline constexpr uintptr_t Duty = 0xE4;
        inline constexpr uintptr_t Frequency = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADAD8;
        inline constexpr uintptr_t VTableRva = 0x765A870;
    }
    namespace TriangleMesh {
        inline constexpr uintptr_t Data = 0x20;
    }
    namespace TriangleMeshData {
        inline constexpr uintptr_t CompoundShape = 0x0;
    }
    namespace TriangleMeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F2EA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F33E0;
        inline constexpr uintptr_t VTableRva = 0x74567F0;
    }
    namespace Tuple {
        inline constexpr uintptr_t Size = 0x30;
    }
    namespace TweenService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C35E0;
        inline constexpr uintptr_t VTableRva = 0x7682C48;
    }
    namespace UIAspectRatioConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957620;
        inline constexpr uintptr_t Creator = 0x92E0730;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958040;
        inline constexpr uintptr_t VTableRva = 0x7594050;
    }
    namespace UIBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89574A0;
        inline constexpr uintptr_t VTableRva = 0x7593B40;
    }
    namespace UIBlur {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92E0280;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957FB0;
        inline constexpr uintptr_t VTableRva = 0x7593660;
    }
    namespace UIComponent {
        inline constexpr uintptr_t BaseClassRva = 0x89574A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89576E8;
        inline constexpr uintptr_t VTableRva = 0x7593170;
    }
    namespace UIConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957620;
        inline constexpr uintptr_t VTableRva = 0x7592C88;
    }
    namespace UICorner {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t CornerRadius = 0x0;
        inline constexpr uintptr_t Creator = 0x92DFB70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957EB0;
        inline constexpr uintptr_t VTableRva = 0x7592798;
    }
    namespace UIDragDetector {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DF880;
        inline constexpr uintptr_t DragAxis = 0x190;
        inline constexpr uintptr_t DragRotation = 0x1A0;
        inline constexpr uintptr_t Enabled = 0x1C0;
        inline constexpr uintptr_t MaxDragAngle = 0x1AC;
        inline constexpr uintptr_t MinDragAngle = 0x1B0;
        inline constexpr uintptr_t MinDragTranslation = 0x170;
        inline constexpr uintptr_t Selectable = 0x1C1;
        inline constexpr uintptr_t SelectionModeRotateSpeed = 0x1B8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B3F90;
        inline constexpr uintptr_t VTableRva = 0x766ACA0;
    }
    namespace UIDragDetectorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x92DF630;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B3DC0;
        inline constexpr uintptr_t VTableRva = 0x766A400;
    }
    namespace UIFlexItem {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DF3E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957E08;
        inline constexpr uintptr_t VTableRva = 0x7592298;
    }
    namespace UIGradient {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DF190;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957DB0;
        inline constexpr uintptr_t VTableRva = 0x7591DA8;
    }
    namespace UIGridLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957710;
        inline constexpr uintptr_t Creator = 0x92DEF40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957D38;
        inline constexpr uintptr_t VTableRva = 0x7591898;
    }
    namespace UIGridStyleLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957860;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957710;
        inline constexpr uintptr_t VTableRva = 0x7591368;
    }
    namespace UILayout {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957860;
        inline constexpr uintptr_t VTableRva = 0x75A5C58;
    }
    namespace UIListLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957710;
        inline constexpr uintptr_t Creator = 0x92DE850;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957C50;
        inline constexpr uintptr_t VTableRva = 0x7590BB0;
    }
    namespace UIPadding {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DE600;
        inline constexpr uintptr_t PaddingLeft = 0xB8;
        inline constexpr uintptr_t PaddingRight = 0xC0;
        inline constexpr uintptr_t PaddingTop = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957BD8;
        inline constexpr uintptr_t VTableRva = 0x7590688;
    }
    namespace UIPageLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957710;
        inline constexpr uintptr_t Creator = 0x92DE360;
        inline constexpr uintptr_t TouchInputEnabled = 0x168;
        inline constexpr uintptr_t TweenTime = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957B88;
        inline constexpr uintptr_t VTableRva = 0x7590400;
    }
    namespace UIScale {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DE110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957AD8;
        inline constexpr uintptr_t VTableRva = 0x758FC68;
    }
    namespace UIShadow {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t Creator = 0x92DDEC0;
        inline constexpr uintptr_t Enabled = 0xF0;
        inline constexpr uintptr_t Inset = 0xF1;
        inline constexpr uintptr_t ShowBehindParent = 0xF2;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957A30;
        inline constexpr uintptr_t VTableRva = 0x758F9F0;
        inline constexpr uintptr_t ZIndex = 0xEC;
    }
    namespace UISizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957620;
        inline constexpr uintptr_t Creator = 0x92DDC70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957930;
        inline constexpr uintptr_t VTableRva = 0x758F270;
    }
    namespace UIStroke {
        inline constexpr uintptr_t BaseClassRva = 0x89576E8;
        inline constexpr uintptr_t BorderOffset = 0xC4;
        inline constexpr uintptr_t Creator = 0x92DDA20;
        inline constexpr uintptr_t Enabled = 0xE8;
        inline constexpr uintptr_t Thickness = 0xDC;
        inline constexpr uintptr_t Transparency = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89578B0;
        inline constexpr uintptr_t VTableRva = 0x758EFE0;
    }
    namespace UITableLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957710;
        inline constexpr uintptr_t Creator = 0x92DD7D0;
        inline constexpr uintptr_t FillEmptySpaceColumns = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957838;
        inline constexpr uintptr_t VTableRva = 0x758EAA0;
    }
    namespace UITextSizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957620;
        inline constexpr uintptr_t Creator = 0x92DD580;
        inline constexpr uintptr_t MinTextSize = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89575F0;
        inline constexpr uintptr_t VTableRva = 0x758E550;
    }
    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
        inline constexpr uintptr_t BaseClassRva = 0x87F51B0;
        inline constexpr uintptr_t Creator = 0x92F9C30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5068;
        inline constexpr uintptr_t VTableRva = 0x7466228;
    }
    namespace UniversalConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EACF0;
        inline constexpr uintptr_t LimitsEnabled = 0x164;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3288;
        inline constexpr uintptr_t VTableRva = 0x74553E8;
    }
    namespace UserInputService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t BottomBarSize = 0xB0;
        inline constexpr uintptr_t Creator = 0x92FBCB0;
        inline constexpr uintptr_t LegacyInputEventsEnabled = 0xD8;
        inline constexpr uintptr_t NavBarSize = 0xB8;
        inline constexpr uintptr_t RightBarSize = 0xC0;
        inline constexpr uintptr_t StatusBarSize = 0xC8;
        inline constexpr uintptr_t TouchScreenEnabled = 0xDB;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D200;
        inline constexpr uintptr_t VTableRva = 0x7622C38;
        inline constexpr uintptr_t WindowInputState = 0x290;
    }
    namespace UserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9308D70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89808B0;
        inline constexpr uintptr_t VTableRva = 0x75D5630;
    }
    namespace VRService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9306CF0;
        inline constexpr uintptr_t PointerHitCFrame = 0xD0;
        inline constexpr uintptr_t QuestASWState = 0x11F;
        inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EAF8;
        inline constexpr uintptr_t VRDeviceAvailable = 0x120;
        inline constexpr uintptr_t VRDeviceName = 0xB0;
        inline constexpr uintptr_t VREnabled = 0x121;
        inline constexpr uintptr_t VRSessionActive = 0x122;
        inline constexpr uintptr_t VTableRva = 0x75CB4D0;
    }
    namespace Value {
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace ValueBase {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88362B0;
        inline constexpr uintptr_t VTableRva = 0x74A3820;
    }
    namespace Variant {
        inline constexpr uintptr_t MgrBool = 0x92AF330;
        inline constexpr uintptr_t MgrDouble = 0x92AF6D8;
        inline constexpr uintptr_t MgrInstance = 0x92AF550;
        inline constexpr uintptr_t MgrString = 0x92AF160;
        inline constexpr uintptr_t MgrVector3 = 0x92AF870;
        inline constexpr uintptr_t Size = 0x50;
        inline constexpr uintptr_t Storage = 0x10;
        inline constexpr uintptr_t Type = 0x0;
        inline constexpr uintptr_t TypeBool = 0x937FB80;
        inline constexpr uintptr_t TypeDouble = 0x937FCC0;
        inline constexpr uintptr_t TypeInstance = 0x937FA40;
        inline constexpr uintptr_t TypeString = 0x937FD10;
        inline constexpr uintptr_t TypeVector3 = 0x937FD60;
    }
    namespace Vector3Value {
        inline constexpr uintptr_t BaseClassRva = 0x88362B0;
        inline constexpr uintptr_t Creator = 0x9343720;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5C60;
        inline constexpr uintptr_t VTableRva = 0x764B778;
    }
    namespace VectorForce {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
        inline constexpr uintptr_t BaseClassRva = 0x87F3168;
        inline constexpr uintptr_t Creator = 0x92EAAA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3130;
        inline constexpr uintptr_t VTableRva = 0x7455078;
    }
    namespace VehicleSeat {
        inline constexpr uintptr_t BaseClassRva = 0x87F2EA8;
        inline constexpr uintptr_t Creator = 0x92EA800;
        inline constexpr uintptr_t Disabled = 0x21C;
        inline constexpr uintptr_t HeadsUpDisplay = 0x21D;
        inline constexpr uintptr_t MaxSpeed = 0x208;
        inline constexpr uintptr_t SteerFloat = 0x20C;
        inline constexpr uintptr_t ThrottleFloat = 0x210;
        inline constexpr uintptr_t Torque = 0x214;
        inline constexpr uintptr_t TurnSpeed = 0x218;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2CD8;
        inline constexpr uintptr_t VTableRva = 0x74545A0;
    }
    namespace VideoCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93465D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6E90;
        inline constexpr uintptr_t VTableRva = 0x7650F28;
    }
    namespace VideoDisplay {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Creator = 0x9346130;
        inline constexpr uintptr_t TileSize = 0x728;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895E1F0;
        inline constexpr uintptr_t VTableRva = 0x75AAC38;
        inline constexpr uintptr_t VideoTransparency = 0x75C;
    }
    namespace VideoFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t Creator = 0x9345EE0;
        inline constexpr uintptr_t Looped = 0x6E0;
        inline constexpr uintptr_t RollOffMaxDistance = 0x6D0;
        inline constexpr uintptr_t RollOffMinDistance = 0x6D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6A70;
        inline constexpr uintptr_t VTableRva = 0x7650788;
        inline constexpr uintptr_t VideoContent = 0x668;
        inline constexpr uintptr_t Volume = 0x6DC;
    }
    namespace VideoPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9345C90;
        inline constexpr uintptr_t TimePosition = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895DF88;
        inline constexpr uintptr_t VTableRva = 0x75AA658;
        inline constexpr uintptr_t VideoContent = 0x120;
        inline constexpr uintptr_t Volume = 0x184;
    }
    namespace VideoScreenCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x93457F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895DB58;
        inline constexpr uintptr_t VTableRva = 0x75A9750;
    }
    namespace VideoService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9345580;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6598;
        inline constexpr uintptr_t VTableRva = 0x764F518;
    }
    namespace ViewportFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568A0;
        inline constexpr uintptr_t CameraCFrame = 0x678;
        inline constexpr uintptr_t CameraFieldOfView = 0x6D8;
        inline constexpr uintptr_t Creator = 0x92DD2E0;
        inline constexpr uintptr_t CurrentCamera = 0x4A0;
        inline constexpr uintptr_t IsMirrored = 0x6E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956BF8;
        inline constexpr uintptr_t VTableRva = 0x758C468;
    }
    namespace Visit {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9307AD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980250;
        inline constexpr uintptr_t VTableRva = 0x75D3558;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t EntityManager = 0x790;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8E87778;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t SceneUpdater = 0xB40;
        inline constexpr uintptr_t ShaderList = 0x80;
        inline constexpr uintptr_t ShaderManager = 0xBB8;
        inline constexpr uintptr_t ShaderProgram = 0x28;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }
    namespace VisualizationModeCategory {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9307880;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980128;
        inline constexpr uintptr_t VTableRva = 0x75D32D0;
    }
    namespace VoiceChatInternal {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x944E700;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89DC628;
        inline constexpr uintptr_t VTableRva = 0x76966E0;
    }
    namespace VoiceChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x9307190;
        inline constexpr uintptr_t EnableDefaultVoice = 0x1EC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89DB670;
        inline constexpr uintptr_t UseNewAudioApi = 0x1ED;
        inline constexpr uintptr_t UseNewControlPaths = 0x1EE;
        inline constexpr uintptr_t UseNewJoinFlow = 0x1EF;
        inline constexpr uintptr_t UseStreamSwitching = 0x1F0;
        inline constexpr uintptr_t VTableRva = 0x7695BA8;
        inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1F1;
        inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1F2;
    }
    namespace WebViewService {
        inline constexpr uintptr_t BaseClassRva = 0x87A46F8;
        inline constexpr uintptr_t Creator = 0x934EE10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E838;
        inline constexpr uintptr_t VTableRva = 0x7629BF8;
    }
    namespace Weld {
        inline constexpr uintptr_t BaseClassRva = 0x87F5D28;
        inline constexpr uintptr_t Creator = 0x92E9E20;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5830;
        inline constexpr uintptr_t VTableRva = 0x7470508;
    }
    namespace WeldConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x92EA070;
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F27C8;
        inline constexpr uintptr_t VTableRva = 0x7452A88;
    }
    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40;
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }
    namespace Wire {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x9306110;
        inline constexpr uintptr_t SourceName = 0xA0;
        inline constexpr uintptr_t TargetName = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0708;
        inline constexpr uintptr_t VTableRva = 0x7638A98;
    }
    namespace WireframeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897F128;
        inline constexpr uintptr_t Creator = 0x93063B0;
        inline constexpr uintptr_t Scale = 0x198;
        inline constexpr uintptr_t Thickness = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EC28;
        inline constexpr uintptr_t VTableRva = 0x75CE6E8;
    }
    namespace Workspace {
        inline constexpr uintptr_t BaseClassRva = 0x87F24D8;
        inline constexpr uintptr_t CurrentCamera = 0x4D0;
        inline constexpr uintptr_t DistributedGameTime = 0x4F0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898F5D8;
        inline constexpr uintptr_t VTableRva = 0x7609328;
        inline constexpr uintptr_t World = 0x430;
    }
    namespace World {
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28C;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t worldStepsPerSec = 0x8F8;
    }
    namespace WorldModel {
        inline constexpr uintptr_t BaseClassRva = 0x87F24D8;
        inline constexpr uintptr_t Creator = 0x92E9BD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F27A0;
        inline constexpr uintptr_t VTableRva = 0x7452460;
    }
    namespace WorldRoot {
        inline constexpr uintptr_t BaseClassRva = 0x87F2570;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8AD1530;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F24D8;
        inline constexpr uintptr_t VTableRva = 0x7451A30;
        inline constexpr uintptr_t VbPtr = 0xA0;
    }
    namespace WrapContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E88A8;
        inline constexpr uintptr_t Creator = 0x934EBC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920758;
        inline constexpr uintptr_t VTableRva = 0x754CC48;
    }
    namespace WrapLayer {
        inline constexpr uintptr_t BaseClassRva = 0x891ECB8;
        inline constexpr uintptr_t Color = 0x3F8;
        inline constexpr uintptr_t Creator = 0x934E720;
        inline constexpr uintptr_t Enabled = 0x434;
        inline constexpr uintptr_t MaxSize = 0x404;
        inline constexpr uintptr_t NonUniformScaleContent = 0x2A8;
        inline constexpr uintptr_t Offset = 0x410;
        inline constexpr uintptr_t Order = 0x424;
        inline constexpr uintptr_t Puffiness = 0x428;
        inline constexpr uintptr_t ReferenceMeshContent = 0x2D8;
        inline constexpr uintptr_t ReferenceOrigin = 0x3C8;
        inline constexpr uintptr_t RotateUniformScaleContent = 0x308;
        inline constexpr uintptr_t ShrinkFactor = 0x42C;
        inline constexpr uintptr_t TargetShaping = 0x430;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89205B0;
        inline constexpr uintptr_t VTableRva = 0x754BEE0;
    }
    namespace WrapTarget {
        inline constexpr uintptr_t BaseClassRva = 0x891ECB8;
        inline constexpr uintptr_t Color = 0x2A8;
        inline constexpr uintptr_t Creator = 0x934E4B0;
        inline constexpr uintptr_t Stiffness = 0x2B8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920370;
        inline constexpr uintptr_t VTableRva = 0x754B730;
    }
    namespace WrapTextureTransfer {
        inline constexpr uintptr_t BaseClassRva = 0x87742F8;
        inline constexpr uintptr_t Creator = 0x934E260;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920268;
        inline constexpr uintptr_t UVMaxBound = 0xC8;
        inline constexpr uintptr_t UVMinBound = 0xD0;
        inline constexpr uintptr_t VTableRva = 0x754B0D0;
    }
    namespace btConvexHullShape {
        inline constexpr uintptr_t PointCount = 0x20;
        inline constexpr uintptr_t Points = 0x28;
    }
    namespace btGImpactCompoundShape {
        inline constexpr uintptr_t HullStride = 0x80;
        inline constexpr uintptr_t HullsBegin = 0x30;
        inline constexpr uintptr_t HullsEnd = 0x38;
    }
    namespace global_State {
        inline constexpr uintptr_t mainthread = 0x1E8;
    }
    namespace lua_State {
        inline constexpr uintptr_t Base = 0x30;
        inline constexpr uintptr_t Ci = 0x70;
        inline constexpr uintptr_t Global = 0x20;
        inline constexpr uintptr_t Stack = 0x38;
        inline constexpr uintptr_t Top = 0x18;
        inline constexpr uintptr_t Tt = 0x0;
    }
}
