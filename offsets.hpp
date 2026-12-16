#pragma once

/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/

#include <cstdint>

namespace Offsets {
    namespace Accessory {
        inline constexpr uintptr_t BaseClassRva = 0x897E420;
        inline constexpr uintptr_t Creator = 0x9BC80A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E4A0;
        inline constexpr uintptr_t VTableRva = 0x75C8798;
    }
    namespace AccessoryDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BED910;
        inline constexpr uintptr_t IsLayered = 0xE0;
        inline constexpr uintptr_t Puffiness = 0xDC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89227E8;
        inline constexpr uintptr_t VTableRva = 0x7557A28;
    }
    namespace Accoutrement {
        inline constexpr uintptr_t AttachmentPoint = 0xA0;
        inline constexpr uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BC7E50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E420;
        inline constexpr uintptr_t VTableRva = 0x75C8AD0;
    }
    namespace AchievementService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BED6C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989DD8;
        inline constexpr uintptr_t VTableRva = 0x75FF370;
    }
    namespace AdPlacement {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BEEC80;
        inline constexpr uintptr_t PlacementId = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E5340;
        inline constexpr uintptr_t VTableRva = 0x7515C38;
        inline constexpr uintptr_t Visible = 0x124;
    }
    namespace AdService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BEE7E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E50E0;
        inline constexpr uintptr_t VTableRva = 0x75153E8;
    }
    namespace AirController {
        inline constexpr uintptr_t BalanceSpeed = 0xD8;
        inline constexpr uintptr_t BaseClassRva = 0x87F3688;
        inline constexpr uintptr_t Creator = 0x9B7BE60;
        inline constexpr uintptr_t LinearImpulse = 0xC8;
        inline constexpr uintptr_t MaintainAngularMomentum = 0xE8;
        inline constexpr uintptr_t MaintainLinearMomentum = 0xE9;
        inline constexpr uintptr_t MoveMaxForce = 0xDC;
        inline constexpr uintptr_t TurnMaxTorque = 0xE0;
        inline constexpr uintptr_t TurnSpeedFactor = 0xE4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7668;
        inline constexpr uintptr_t VTableRva = 0x747BAC8;
    }
    namespace AlignOrientation {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t CFrame = 0x158;
        inline constexpr uintptr_t Creator = 0x9B7BC10;
        inline constexpr uintptr_t MaxAngularVelocity = 0x18C;
        inline constexpr uintptr_t MaxTorque = 0x190;
        inline constexpr uintptr_t PrimaryAxisOnly = 0x19C;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x19D;
        inline constexpr uintptr_t Responsiveness = 0x198;
        inline constexpr uintptr_t RigidityEnabled = 0x19E;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7568;
        inline constexpr uintptr_t VTableRva = 0x747B2D0;
    }
    namespace AlignPosition {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B7B9C0;
        inline constexpr uintptr_t MaxAxesForce = 0x158;
        inline constexpr uintptr_t MaxForce = 0x178;
        inline constexpr uintptr_t MaxVelocity = 0x17C;
        inline constexpr uintptr_t ReactionForceEnabled = 0x189;
        inline constexpr uintptr_t Responsiveness = 0x184;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F74F0;
        inline constexpr uintptr_t VTableRva = 0x747ABF8;
    }
    namespace Alloc {
        inline constexpr uintptr_t DefaultArena = 0x9C354A0;
        inline constexpr uintptr_t Free = 0x4F20DA0;
        inline constexpr uintptr_t Malloc = 0x752510;
    }
    namespace AnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BC79B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A550;
        inline constexpr uintptr_t VTableRva = 0x761BA00;
    }
    namespace AngularVelocity {
        inline constexpr uintptr_t AngularVelocity = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B7B770;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F73D8;
        inline constexpr uintptr_t VTableRva = 0x747A0B8;
    }
    namespace Animation {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B5F300;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891D830;
        inline constexpr uintptr_t VTableRva = 0x75455D0;
    }
    namespace AnimationClip {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x879C618;
        inline constexpr uintptr_t VTableRva = 0x740A3A0;
    }
    namespace AnimationClipProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891DD18;
        inline constexpr uintptr_t VTableRva = 0x7546128;
    }
    namespace AnimationConstraint {
        inline constexpr uintptr_t AngularStrength = 0x15C;
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9BED420;
        inline constexpr uintptr_t EnableSkinning = 0x170;
        inline constexpr uintptr_t IsKinematic = 0x171;
        inline constexpr uintptr_t LinearDamping = 0x160;
        inline constexpr uintptr_t MaxForce = 0x168;
        inline constexpr uintptr_t MaxTorque = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880EC38;
        inline constexpr uintptr_t VTableRva = 0x748AE30;
    }
    namespace AnimationPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9C0D1C0;
        inline constexpr uintptr_t IsActive = 0x142;
        inline constexpr uintptr_t TypeDescriptorRva = 0x892C7A0;
        inline constexpr uintptr_t VTableRva = 0x7561A68;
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
        inline constexpr uintptr_t AnimTrackMetadata10 = 0x394;
        inline constexpr uintptr_t AnimTrackMetadata11 = 0x398;
        inline constexpr uintptr_t AnimTrackMetadata12 = 0x39C;
        inline constexpr uintptr_t AnimTrackMetadata13 = 0x3A0;
        inline constexpr uintptr_t AnimTrackMetadata14 = 0x3A4;
        inline constexpr uintptr_t AnimTrackMetadata15 = 0x3A8;
        inline constexpr uintptr_t AnimTrackMetadata2 = 0x3AC;
        inline constexpr uintptr_t AnimTrackMetadata3 = 0x3B0;
        inline constexpr uintptr_t AnimTrackMetadata4 = 0x3B4;
        inline constexpr uintptr_t AnimTrackMetadata5 = 0x3B8;
        inline constexpr uintptr_t AnimTrackMetadata6 = 0x3BC;
        inline constexpr uintptr_t AnimTrackMetadata7 = 0x3C0;
        inline constexpr uintptr_t AnimTrackMetadata8 = 0x3C4;
        inline constexpr uintptr_t AnimTrackMetadata9 = 0x3C8;
        inline constexpr uintptr_t AnimTrackPlayState0 = 0xD8;
        inline constexpr uintptr_t AnimTrackPlayState1 = 0xE8;
        inline constexpr uintptr_t AnimTrackPlayState10 = 0xF8;
        inline constexpr uintptr_t AnimTrackPlayState11 = 0x108;
        inline constexpr uintptr_t AnimTrackPlayState12 = 0x118;
        inline constexpr uintptr_t AnimTrackPlayState13 = 0x128;
        inline constexpr uintptr_t AnimTrackPlayState14 = 0x138;
        inline constexpr uintptr_t AnimTrackPlayState15 = 0x148;
        inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
        inline constexpr uintptr_t AnimTrackPlayState3 = 0x168;
        inline constexpr uintptr_t AnimTrackPlayState4 = 0x178;
        inline constexpr uintptr_t AnimTrackPlayState5 = 0x188;
        inline constexpr uintptr_t AnimTrackPlayState6 = 0x198;
        inline constexpr uintptr_t AnimTrackPlayState7 = 0x1A8;
        inline constexpr uintptr_t AnimTrackPlayState8 = 0x1B8;
        inline constexpr uintptr_t AnimTrackPlayState9 = 0x1C8;
        inline constexpr uintptr_t AnimTrackWeight0 = 0x1D8;
        inline constexpr uintptr_t AnimTrackWeight1 = 0x1E8;
        inline constexpr uintptr_t AnimTrackWeight10 = 0x1F8;
        inline constexpr uintptr_t AnimTrackWeight11 = 0x208;
        inline constexpr uintptr_t AnimTrackWeight12 = 0x218;
        inline constexpr uintptr_t AnimTrackWeight13 = 0x228;
        inline constexpr uintptr_t AnimTrackWeight14 = 0x238;
        inline constexpr uintptr_t AnimTrackWeight15 = 0x248;
        inline constexpr uintptr_t AnimTrackWeight2 = 0x258;
        inline constexpr uintptr_t AnimTrackWeight3 = 0x268;
        inline constexpr uintptr_t AnimTrackWeight4 = 0x278;
        inline constexpr uintptr_t AnimTrackWeight5 = 0x288;
        inline constexpr uintptr_t AnimTrackWeight6 = 0x298;
        inline constexpr uintptr_t AnimTrackWeight7 = 0x2A8;
        inline constexpr uintptr_t AnimTrackWeight8 = 0x2B8;
        inline constexpr uintptr_t AnimTrackWeight9 = 0x2C8;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B5E420;
        inline constexpr uintptr_t PreferLodEnabled = 0x3CC;
        inline constexpr uintptr_t RootMotion = 0x358;
        inline constexpr uintptr_t RootMotionWeight = 0x388;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891CDC0;
        inline constexpr uintptr_t VTableRva = 0x7543D40;
    }
    namespace AppLifecycleObserverService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BECD30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C1508;
        inline constexpr uintptr_t VTableRva = 0x767A5F8;
    }
    namespace AppStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x89A3E78;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5C28;
        inline constexpr uintptr_t VTableRva = 0x764B238;
    }
    namespace AppUpdateService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BB1970;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989450;
        inline constexpr uintptr_t VTableRva = 0x75FBAD8;
    }
    namespace ArcHandles {
        inline constexpr uintptr_t BaseClassRva = 0x8986C70;
        inline constexpr uintptr_t Creator = 0x9BB1720;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89893A0;
        inline constexpr uintptr_t VTableRva = 0x75FB4B0;
    }
    namespace AssetService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898E1C8;
        inline constexpr uintptr_t VTableRva = 0x7605ED0;
    }
    namespace Atmosphere {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9BB14D0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0x31;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
        inline constexpr uintptr_t StartDistance = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989060;
        inline constexpr uintptr_t VTableRva = 0x75FAEB0;
    }
    namespace Attachment {
        inline constexpr uintptr_t Axis = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B7B2D0;
        inline constexpr uintptr_t Position = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F7320;
        inline constexpr uintptr_t VTableRva = 0x7479668;
    }
    namespace AudioAnalyzer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD2050;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B2430;
        inline constexpr uintptr_t VTableRva = 0x7668048;
    }
    namespace AudioChorus {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x9BD1960;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1F30;
        inline constexpr uintptr_t VTableRva = 0x7666DC0;
    }
    namespace AudioCompressor {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9BD1710;
        inline constexpr uintptr_t MakeupGain = 0x124;
        inline constexpr uintptr_t Ratio = 0x128;
        inline constexpr uintptr_t Threshold = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1E90;
        inline constexpr uintptr_t VTableRva = 0x76665A0;
    }
    namespace AudioDeviceInput {
        inline constexpr uintptr_t Active = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD1470;
        inline constexpr uintptr_t GainControl = 0x27E01E23;
        inline constexpr uintptr_t Muted = 0x164;
        inline constexpr uintptr_t MutedByLocalUser = 0x165;
        inline constexpr uintptr_t NoiseSuppression = 0x166;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1C70;
        inline constexpr uintptr_t VTableRva = 0x7665938;
        inline constexpr uintptr_t Volume = 0x15C;
    }
    namespace AudioDeviceOutput {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD11D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1610;
        inline constexpr uintptr_t VTableRva = 0x7665510;
    }
    namespace AudioDistortion {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD0F80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B13F0;
        inline constexpr uintptr_t VTableRva = 0x7664F00;
    }
    namespace AudioEcho {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9BD0D30;
        inline constexpr uintptr_t DryLevel = 0x124;
        inline constexpr uintptr_t Feedback = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B1358;
        inline constexpr uintptr_t VTableRva = 0x7664910;
        inline constexpr uintptr_t WetLevel = 0x130;
    }
    namespace AudioEmitter {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x168;
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD0A70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B10C0;
        inline constexpr uintptr_t VTableRva = 0x7663AA8;
    }
    namespace AudioEqualizer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9BD0820;
        inline constexpr uintptr_t HighGain = 0x128;
        inline constexpr uintptr_t MidGain = 0x130;
        inline constexpr uintptr_t MidRange = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0C38;
        inline constexpr uintptr_t VTableRva = 0x7663780;
    }
    namespace AudioFader {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD05D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0A28;
        inline constexpr uintptr_t VTableRva = 0x7663140;
    }
    namespace AudioFilter {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x9BD0380;
        inline constexpr uintptr_t Frequency = 0x124;
        inline constexpr uintptr_t Gain = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B08D8;
        inline constexpr uintptr_t VTableRva = 0x7662B18;
    }
    namespace AudioFlanger {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x9BD0130;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0780;
        inline constexpr uintptr_t VTableRva = 0x7662490;
    }
    namespace AudioFocusService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CD6ED0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8A09A80;
        inline constexpr uintptr_t VTableRva = 0x76B7C58;
    }
    namespace AudioGate {
        inline constexpr uintptr_t Attack = 0x128;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x9BCFEE0;
        inline constexpr uintptr_t Threshold = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0628;
        inline constexpr uintptr_t VTableRva = 0x7661E08;
    }
    namespace AudioLimiter {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x128;
        inline constexpr uintptr_t Creator = 0x9BCFC90;
        inline constexpr uintptr_t Release = 0x124;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0460;
        inline constexpr uintptr_t VTableRva = 0x7661620;
    }
    namespace AudioListener {
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCF9C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B0300;
        inline constexpr uintptr_t VTableRva = 0x7661118;
    }
    namespace AudioPitchShifter {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x128;
        inline constexpr uintptr_t Creator = 0x9BCF770;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFE70;
        inline constexpr uintptr_t VTableRva = 0x7660790;
    }
    namespace AudioPlayer {
        inline constexpr uintptr_t Asset = 0x138;
        inline constexpr uintptr_t AutoPlay = 0x159;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCF500;
        inline constexpr uintptr_t LoopRegion = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AFC50;
        inline constexpr uintptr_t VTableRva = 0x76600A0;
        inline constexpr uintptr_t Volume = 0x154;
    }
    namespace AudioRecorder {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCF2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF950;
        inline constexpr uintptr_t VTableRva = 0x765F688;
    }
    namespace AudioReverb {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCF060;
        inline constexpr uintptr_t DecayTime = 0x124;
        inline constexpr uintptr_t Density = 0x128;
        inline constexpr uintptr_t DryLevel = 0x130;
        inline constexpr uintptr_t EarlyDelayTime = 0x134;
        inline constexpr uintptr_t LateDelayTime = 0x13C;
        inline constexpr uintptr_t LowShelfFrequency = 0x140;
        inline constexpr uintptr_t ReferenceFrequency = 0x148;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF8B8;
        inline constexpr uintptr_t VTableRva = 0x765F0E0;
        inline constexpr uintptr_t WetLevel = 0x14C;
    }
    namespace AudioSpeechToText {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCEE10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AF280;
        inline constexpr uintptr_t VTableRva = 0x765E810;
    }
    namespace AudioStreamReader {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCEBC0;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AEDF0;
        inline constexpr uintptr_t VTableRva = 0x765E140;
    }
    namespace AudioStreamWriter {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCE970;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AECF8;
        inline constexpr uintptr_t VTableRva = 0x765D7D0;
    }
    namespace AudioTextToSpeech {
        inline constexpr uintptr_t AutoLocalize = 0x178;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCE720;
        inline constexpr uintptr_t PlaybackSpeed = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AEA90;
        inline constexpr uintptr_t VTableRva = 0x765D450;
    }
    namespace AudioTremolo {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Bypass = 0x138;
        inline constexpr uintptr_t Creator = 0x9BCE4D0;
        inline constexpr uintptr_t Duty = 0x124;
        inline constexpr uintptr_t Frequency = 0x128;
        inline constexpr uintptr_t Skew = 0x130;
        inline constexpr uintptr_t Square = 0x134;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE938;
        inline constexpr uintptr_t VTableRva = 0x765CDC0;
    }
    namespace AudioWindSynthesizer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCE230;
        inline constexpr uintptr_t Enabled = 0x134;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE708;
        inline constexpr uintptr_t VTableRva = 0x765C788;
        inline constexpr uintptr_t Volume = 0x130;
    }
    namespace AvatarAbilityRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE4150;
        inline constexpr uintptr_t EnableClimbing = 0x9C;
        inline constexpr uintptr_t EnableHolding = 0xA0;
        inline constexpr uintptr_t HighFidelityMotionEnabled = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89225E0;
        inline constexpr uintptr_t VTableRva = 0x7556EA0;
    }
    namespace AvatarAccessoryRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE3F00;
        inline constexpr uintptr_t CustomBackAccessoryEnabled = 0x130;
        inline constexpr uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr uintptr_t EnableEmissives = 0x138;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922578;
        inline constexpr uintptr_t VTableRva = 0x75569D0;
    }
    namespace AvatarAnimationRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE3CB0;
        inline constexpr uintptr_t CustomClimbAnimationId = 0xA8;
        inline constexpr uintptr_t CustomFallAnimationId = 0xB0;
        inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xB8;
        inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xC0;
        inline constexpr uintptr_t CustomIdleAnimationId = 0xC8;
        inline constexpr uintptr_t CustomJumpAnimationId = 0xD0;
        inline constexpr uintptr_t CustomRunAnimationId = 0xD8;
        inline constexpr uintptr_t CustomSwimAnimationId = 0xE0;
        inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xE8;
        inline constexpr uintptr_t Dance2EmoteOverride = 0xF8;
        inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
        inline constexpr uintptr_t DanceEmoteOverride = 0x108;
        inline constexpr uintptr_t LaughEmoteOverride = 0x130;
        inline constexpr uintptr_t PointEmoteOverride = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89224E8;
        inline constexpr uintptr_t VTableRva = 0x7556768;
        inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }
    namespace AvatarBodyRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE3A60;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89223F8;
        inline constexpr uintptr_t VTableRva = 0x7556030;
    }
    namespace AvatarChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BE3810;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922290;
        inline constexpr uintptr_t VTableRva = 0x7555DC8;
    }
    namespace AvatarClothingRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE35C0;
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
        inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
        inline constexpr uintptr_t CustomShortsAccessoryId = 0xF8;
        inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
        inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
        inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
        inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
        inline constexpr uintptr_t LimitBounds = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89221C8;
        inline constexpr uintptr_t VTableRva = 0x7555750;
    }
    namespace AvatarCollisionRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE3370;
        inline constexpr uintptr_t SingleColliderSize = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89220A8;
        inline constexpr uintptr_t VTableRva = 0x7555018;
    }
    namespace AvatarCreationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BB08F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891FBE0;
        inline constexpr uintptr_t VTableRva = 0x7549640;
    }
    namespace AvatarEditorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BE30C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891FE28;
        inline constexpr uintptr_t VTableRva = 0x754A238;
    }
    namespace AvatarEffectDescription {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BB06A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988F18;
        inline constexpr uintptr_t VTableRva = 0x75FA360;
    }
    namespace AvatarRules {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE2E70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8922050;
        inline constexpr uintptr_t VTableRva = 0x7554DB0;
    }
    namespace AvatarSettings {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BE2C20;
        inline constexpr uintptr_t Loaded = 0xCC;
        inline constexpr uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921FC8;
        inline constexpr uintptr_t VTableRva = 0x75548D0;
    }
    namespace Backpack {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BAFFA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A1098;
        inline constexpr uintptr_t VTableRva = 0x763D770;
    }
    namespace BackpackItem {
        inline constexpr uintptr_t BaseClassRva = 0x87F2560;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88883E0;
        inline constexpr uintptr_t VTableRva = 0x74D8098;
    }
    namespace BadgeService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BAFD50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988DD8;
        inline constexpr uintptr_t VTableRva = 0x75F9468;
    }
    namespace BallSocketConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B7B080;
        inline constexpr uintptr_t EnableSkinning = 0x170;
        inline constexpr uintptr_t LimitsEnabled = 0x171;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TwistUpperAngle = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6FA8;
        inline constexpr uintptr_t UpperAngle = 0x16C;
        inline constexpr uintptr_t VTableRva = 0x7478AF0;
    }
    namespace BasePart {
        inline constexpr uintptr_t BaseClassRva = 0x8774620;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2E98;
        inline constexpr uintptr_t VTableRva = 0x7478260;
    }
    namespace BasePlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958AF8;
        inline constexpr uintptr_t VTableRva = 0x7598790;
    }
    namespace BaseRemoteEvent {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990C70;
        inline constexpr uintptr_t VTableRva = 0x760D790;
    }
    namespace BaseScript {
        inline constexpr uintptr_t BaseClassRva = 0x89308C8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89309A0;
        inline constexpr uintptr_t VTableRva = 0x7565330;
    }
    namespace BaseWrap {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891ED98;
        inline constexpr uintptr_t VTableRva = 0x7547B78;
    }
    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t Color = 0xE0;
        inline constexpr uintptr_t Creator = 0x9BAF3B0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A1028;
        inline constexpr uintptr_t VTableRva = 0x763D280;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }
    namespace BillboardGui {
        inline constexpr uintptr_t Active = 0x58C;
        inline constexpr uintptr_t Adornee = 0x510;
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t BaseClassRva = 0x88E5660;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58E;
        inline constexpr uintptr_t Creator = 0x9B6AE70;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959D48;
        inline constexpr uintptr_t VTableRva = 0x75A4D68;
    }
    namespace BindableEvent {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BAF160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988D20;
        inline constexpr uintptr_t VTableRva = 0x75F85E8;
    }
    namespace BindableFunction {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BAEF10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8988C10;
        inline constexpr uintptr_t VTableRva = 0x75F8850;
    }
    namespace BloomEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Creator = 0x9B7EBF0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E9E0;
        inline constexpr uintptr_t VTableRva = 0x75CB0D8;
    }
    namespace BlurEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Creator = 0x9B7E9A0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E938;
        inline constexpr uintptr_t VTableRva = 0x75CAC08;
    }
    namespace BodyAngularVelocity {
        inline constexpr uintptr_t AngularVelocity = 0x270;
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B7AB30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FD10;
        inline constexpr uintptr_t VTableRva = 0x76340B8;
    }
    namespace BodyColors {
        inline constexpr uintptr_t BaseClassRva = 0x8921240;
        inline constexpr uintptr_t Creator = 0x9BE2520;
        inline constexpr uintptr_t HeadColor3 = 0xAC;
        inline constexpr uintptr_t LeftArmColor3 = 0xBC;
        inline constexpr uintptr_t RightLegColor3 = 0xEC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921218;
        inline constexpr uintptr_t VTableRva = 0x754FEA0;
    }
    namespace BodyForce {
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B7A8E0;
        inline constexpr uintptr_t Force = 0x270;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FD98;
        inline constexpr uintptr_t VTableRva = 0x7634500;
    }
    namespace BodyGyro {
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B7A690;
        inline constexpr uintptr_t D = 0x2AC;
        inline constexpr uintptr_t P = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FE38;
        inline constexpr uintptr_t VTableRva = 0x76335B8;
    }
    namespace BodyMover {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877B0A8;
        inline constexpr uintptr_t VTableRva = 0x7632F20;
    }
    namespace BodyPartDescription {
        inline constexpr uintptr_t AssetId = 0xC8;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BE2280;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921F10;
        inline constexpr uintptr_t VTableRva = 0x7554098;
    }
    namespace BodyPosition {
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B7A1F0;
        inline constexpr uintptr_t MaxForce = 0x270;
        inline constexpr uintptr_t P = 0x28C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FEB0;
        inline constexpr uintptr_t VTableRva = 0x7633A00;
    }
    namespace BodyThrust {
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B79FA0;
        inline constexpr uintptr_t Location = 0x274;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FF30;
        inline constexpr uintptr_t VTableRva = 0x7631200;
    }
    namespace BodyVelocity {
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t Creator = 0x9B79D50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899FFE0;
        inline constexpr uintptr_t VTableRva = 0x7633DC0;
        inline constexpr uintptr_t Velocity = 0x140;
    }
    namespace BoolValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BCA2F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6270;
        inline constexpr uintptr_t VTableRva = 0x764EE58;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace BoundFuncDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
        inline constexpr uintptr_t Name = 0x8;
    }
    namespace BoxHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9BAECC0;
        inline constexpr uintptr_t DoubleSided = 0x1A0;
        inline constexpr uintptr_t Size = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EBF0;
        inline constexpr uintptr_t VTableRva = 0x75CD6F0;
    }
    namespace BrickColorValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BCA0A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A61E8;
        inline constexpr uintptr_t VTableRva = 0x764E968;
    }
    namespace BrowserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C298;
        inline constexpr uintptr_t VTableRva = 0x75BF6B0;
    }
    namespace BubbleChatConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xD8;
        inline constexpr uintptr_t BaseClassRva = 0x88B31A0;
        inline constexpr uintptr_t Creator = 0x9BE2030;
        inline constexpr uintptr_t LocalPlayerStudsOffset = 0xE4;
        inline constexpr uintptr_t MaxBubbles = 0x104;
        inline constexpr uintptr_t MaxDistance = 0x108;
        inline constexpr uintptr_t MinimizeDistance = 0x10C;
        inline constexpr uintptr_t TailVisible = 0xC3;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C33E8;
        inline constexpr uintptr_t VTableRva = 0x7680B88;
        inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }
    namespace BubbleChatMessageProperties {
        inline constexpr uintptr_t BaseClassRva = 0x89C2F58;
        inline constexpr uintptr_t Creator = 0x9BE1DE0;
        inline constexpr uintptr_t TailVisible = 0x128;
        inline constexpr uintptr_t TextSize = 0x108;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3148;
        inline constexpr uintptr_t VTableRva = 0x767F5B8;
    }
    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }
    namespace CSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x898FA50;
        inline constexpr uintptr_t Creator = 0x9B807C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B960;
        inline constexpr uintptr_t VTableRva = 0x761E658;
    }
    namespace CacheableContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E8948;
        inline constexpr uintptr_t VTableRva = 0x751E4E8;
    }
    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x28;
    }
    namespace Camera {
        inline constexpr uintptr_t BaseClassRva = 0x8774620;
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t Creator = 0x9BAE7C0;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Focus = 0xF0;
        inline constexpr uintptr_t HeadLocked = 0x14C;
        inline constexpr uintptr_t HeadScale = 0x130;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t OrthographicSize = 0x140;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89804C0;
        inline constexpr uintptr_t VRTiltAndRollEnabled = 0x14D;
        inline constexpr uintptr_t VTableRva = 0x7608530;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }
    namespace CanvasGroup {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Creator = 0x9B6AC20;
        inline constexpr uintptr_t GroupTransparency = 0x66C;
        inline constexpr uintptr_t ResolutionScale = 0x670;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959CC0;
        inline constexpr uintptr_t VTableRva = 0x75A3D10;
    }
    namespace CaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B6A990;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959AA0;
        inline constexpr uintptr_t VTableRva = 0x75A3928;
    }
    namespace ChangeHistoryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BADE80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CDA0;
        inline constexpr uintptr_t VTableRva = 0x75C2DB0;
    }
    namespace ChannelTabsConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x88B31A0;
        inline constexpr uintptr_t Creator = 0x9BE16F0;
        inline constexpr uintptr_t HoverBackgroundColor3 = 0xCC;
        inline constexpr uintptr_t SelectedTabTextColor3 = 0xD8;
        inline constexpr uintptr_t TextColor3 = 0xE4;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3340;
        inline constexpr uintptr_t VTableRva = 0x7680920;
    }
    namespace CharacterMesh {
        inline constexpr uintptr_t BaseClassRva = 0x89200F8;
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t Creator = 0x9BE1250;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920128;
        inline constexpr uintptr_t VTableRva = 0x754A9C0;
    }
    namespace Chat {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t BubbleChatEnabled = 0x118;
        inline constexpr uintptr_t Creator = 0x9BADC30;
        inline constexpr uintptr_t IsAutoMigrated = 0x119;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C548;
        inline constexpr uintptr_t VTableRva = 0x75C0640;
    }
    namespace ChatInputBarConfiguration {
        inline constexpr uintptr_t AbsolutePosition = 0x110;
        inline constexpr uintptr_t AbsoluteSize = 0x118;
        inline constexpr uintptr_t AutocompleteEnabled = 0x124;
        inline constexpr uintptr_t BaseClassRva = 0x88B31A0;
        inline constexpr uintptr_t Creator = 0x9BE0F60;
        inline constexpr uintptr_t Enabled = 0x125;
        inline constexpr uintptr_t IsFocused = 0x126;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3290;
        inline constexpr uintptr_t VTableRva = 0x7680E50;
    }
    namespace ChatWindowConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x88B31A0;
        inline constexpr uintptr_t Creator = 0x9BE0D10;
        inline constexpr uintptr_t TextColor3 = 0xCC;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TextStrokeColor3 = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C31E8;
        inline constexpr uintptr_t VTableRva = 0x76806B8;
        inline constexpr uintptr_t WidthScale = 0x104;
    }
    namespace ChorusSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCDD90;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADCC8;
        inline constexpr uintptr_t VTableRva = 0x7658640;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B829D0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MouseIcon = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899DA58;
        inline constexpr uintptr_t VTableRva = 0x7625B70;
    }
    namespace ClientReplicator {
        inline constexpr uintptr_t BaseClassRva = 0x89B5EE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B6898;
        inline constexpr uintptr_t VTableRva = 0x766DEB0;
    }
    namespace ClimbController {
        inline constexpr uintptr_t BalanceMaxTorque = 0xCC;
        inline constexpr uintptr_t BalanceSpeed = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x87F3688;
        inline constexpr uintptr_t Creator = 0x9B798B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6CF8;
        inline constexpr uintptr_t VTableRva = 0x7477330;
    }
    namespace Closure {
        inline constexpr uintptr_t isC = 0x5;
    }
    namespace Clothing {
        inline constexpr uintptr_t BaseClassRva = 0x89200F8;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920FE0;
        inline constexpr uintptr_t VTableRva = 0x7550148;
    }
    namespace CloudClientService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9C7F4B0;
        inline constexpr uintptr_t IsCloudClient = 0xB8;
        inline constexpr uintptr_t RobloxRealityFilterEnabled = 0xBA;
        inline constexpr uintptr_t SessionTimeLimit = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C1D90;
        inline constexpr uintptr_t VTableRva = 0x767AC80;
    }
    namespace CloudLocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x89060F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8907110;
        inline constexpr uintptr_t VTableRva = 0x752C250;
    }
    namespace Clouds {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Cover = 0xA4;
        inline constexpr uintptr_t Creator = 0x9BAD9E0;
        inline constexpr uintptr_t Density = 0xA8;
        inline constexpr uintptr_t Enabled = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0F88;
        inline constexpr uintptr_t VTableRva = 0x763D018;
    }
    namespace CollectionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897D8E8;
        inline constexpr uintptr_t VTableRva = 0x75C4058;
    }
    namespace Color3Value {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC9C00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A60E0;
        inline constexpr uintptr_t VTableRva = 0x764DFA8;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t ColorLutIntensity = 0xE0;
        inline constexpr uintptr_t Contrast = 0x7F;
        inline constexpr uintptr_t Creator = 0x9B7E750;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Saturation = 0xE8;
        inline constexpr uintptr_t TintColor = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E8D0;
        inline constexpr uintptr_t VTableRva = 0x75CA4D0;
    }
    namespace ColorGradingEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Creator = 0x9B7E500;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E808;
        inline constexpr uintptr_t VTableRva = 0x75CA268;
    }
    namespace CommerceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF2810;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FD9A0;
        inline constexpr uintptr_t VTableRva = 0x7525D58;
    }
    namespace CompressorSoundEffect {
        inline constexpr uintptr_t Attack = 0xF0;
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCDAF0;
        inline constexpr uintptr_t GainMakeup = 0xF4;
        inline constexpr uintptr_t Release = 0xFC;
        inline constexpr uintptr_t Threshold = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADD60;
        inline constexpr uintptr_t VTableRva = 0x7657A20;
    }
    namespace ConeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9BAD530;
        inline constexpr uintptr_t Radius = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897ED70;
        inline constexpr uintptr_t VTableRva = 0x75CDA40;
    }
    namespace Content {
        inline constexpr uintptr_t AssetId = 0x0;
        inline constexpr uintptr_t SourceType = 0x0;
    }
    namespace ContentId {
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t Scope = 0x20;
    }
    namespace ContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Preload = 0x124FA10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88EE0E0;
        inline constexpr uintptr_t VTableRva = 0x751DE70;
    }
    namespace ContextActionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A74F8;
        inline constexpr uintptr_t VTableRva = 0x7651BE8;
    }
    namespace Controller {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DA78;
        inline constexpr uintptr_t VTableRva = 0x75C5490;
    }
    namespace ControllerBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3688;
        inline constexpr uintptr_t VTableRva = 0x74582D8;
    }
    namespace ControllerManager {
        inline constexpr uintptr_t BaseClassRva = 0x87F6C00;
        inline constexpr uintptr_t BaseMoveSpeed = 0x21C;
        inline constexpr uintptr_t BaseTurnSpeed = 0x220;
        inline constexpr uintptr_t Creator = 0x9B79080;
        inline constexpr uintptr_t FacingDirection = 0x1F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6C68;
        inline constexpr uintptr_t UpDirection = 0x210;
        inline constexpr uintptr_t VTableRva = 0x7476758;
    }
    namespace ControllerPartSensor {
        inline constexpr uintptr_t BaseClassRva = 0x87F67C0;
        inline constexpr uintptr_t Creator = 0x9B78DE0;
        inline constexpr uintptr_t LadderSearchHeight = 0x28C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F69C0;
        inline constexpr uintptr_t VTableRva = 0x7476160;
    }
    namespace ControllerSensor {
        inline constexpr uintptr_t BaseClassRva = 0x87F3CB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F67C0;
        inline constexpr uintptr_t VTableRva = 0x74759C0;
    }
    namespace ControllerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DC28;
        inline constexpr uintptr_t VTableRva = 0x75C5228;
    }
    namespace CookiesService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987F00;
        inline constexpr uintptr_t VTableRva = 0x75F6A40;
    }
    namespace CoreGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AF8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89589D8;
        inline constexpr uintptr_t VTableRva = 0x7598A58;
    }
    namespace CorePackages {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991BF0;
        inline constexpr uintptr_t VTableRva = 0x76124E8;
    }
    namespace CoreScript {
        inline constexpr uintptr_t BaseClassRva = 0x89309A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89344B0;
        inline constexpr uintptr_t VTableRva = 0x756CA28;
    }
    namespace Coroutine {
        inline constexpr uintptr_t Create = 0x2542A60;
        inline constexpr uintptr_t Finally = 0x2544730;
        inline constexpr uintptr_t IsYieldable = 0x2543310;
        inline constexpr uintptr_t Running = 0x25432A0;
        inline constexpr uintptr_t Status = 0x2541700;
        inline constexpr uintptr_t Wrap = 0x2542FD0;
        inline constexpr uintptr_t Yield = 0x2543240;
    }
    namespace CreatorStoreService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF6740;
        inline constexpr uintptr_t TypeDescriptorRva = 0x890FC10;
        inline constexpr uintptr_t VTableRva = 0x7532CF0;
    }
    namespace CustomEvent {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BABC80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991B78;
        inline constexpr uintptr_t VTableRva = 0x7611FF8;
    }
    namespace CylinderHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9BAB790;
        inline constexpr uintptr_t DoubleSided = 0x1A4;
        inline constexpr uintptr_t Height = 0x194;
        inline constexpr uintptr_t Radius = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EDA0;
        inline constexpr uintptr_t VTableRva = 0x75CE1A0;
    }
    namespace CylindricalConstraint {
        inline constexpr uintptr_t AngularResponsiveness = 0x1BC;
        inline constexpr uintptr_t AngularRestitution = 0x1C0;
        inline constexpr uintptr_t AngularVelocity = 0x1C8;
        inline constexpr uintptr_t BaseClassRva = 0x87F3B70;
        inline constexpr uintptr_t Creator = 0x9B786F0;
        inline constexpr uintptr_t InclinationAngle = 0x1CC;
        inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr uintptr_t TargetAngle = 0x1E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F66F8;
        inline constexpr uintptr_t UpperAngle = 0x1E4;
        inline constexpr uintptr_t VTableRva = 0x7475340;
    }
    namespace DataModel {
        inline constexpr uintptr_t BaseClassRva = 0x89A78F0;
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x670;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t PlaceVersion = 0x1C4;
        inline constexpr uintptr_t PrimitiveCount = 0x410;
        inline constexpr uintptr_t ScriptContext = 0x440;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t ToRenderView1 = 0x1E0;
        inline constexpr uintptr_t ToRenderView2 = 0x8;
        inline constexpr uintptr_t ToRenderView3 = 0x28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8777830;
        inline constexpr uintptr_t VTableRva = 0x7652490;
        inline constexpr uintptr_t Workspace = 0x168;
    }
    namespace DataModelMesh {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8805638;
        inline constexpr uintptr_t VTableRva = 0x7620C20;
    }
    namespace Debris {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t MaxItems = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DA00;
        inline constexpr uintptr_t VTableRva = 0x75C4568;
    }
    namespace Decal {
        inline constexpr uintptr_t BaseClassRva = 0x87F6538;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Creator = 0x9BAADE0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xC8;
        inline constexpr uintptr_t MetalnessMapContent = 0x128;
        inline constexpr uintptr_t Specular = 0x274;
        inline constexpr uintptr_t TexturePackContent = 0x1E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0550;
        inline constexpr uintptr_t VTableRva = 0x7637330;
    }
    namespace DeferredAssetManagerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9C9D730;
        inline constexpr uintptr_t JoiningPlaceId = 0xB0;
        inline constexpr uintptr_t JoiningUniverseId = 0xB8;
        inline constexpr uintptr_t PregameLoadingScreenOnly = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89CD978;
        inline constexpr uintptr_t VTableRva = 0x768A5F8;
    }
    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Creator = 0x9B7E2B0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E748;
        inline constexpr uintptr_t VTableRva = 0x75C9D98;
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
        inline constexpr uintptr_t VTableRva = 0x75B2950;
    }
    namespace Dialog {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BAA480;
        inline constexpr uintptr_t GoodbyeChoiceActive = 0xF8;
        inline constexpr uintptr_t TriggerOffset = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987B08;
        inline constexpr uintptr_t VTableRva = 0x75F54C0;
    }
    namespace DialogChoice {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BAA6F0;
        inline constexpr uintptr_t GoodbyeChoiceActive = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987BD0;
        inline constexpr uintptr_t VTableRva = 0x75F59A0;
    }
    namespace DistortionSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCD650;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADB78;
        inline constexpr uintptr_t VTableRva = 0x7658A38;
    }
    namespace DoubleConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC99B0;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6050;
        inline constexpr uintptr_t VTableRva = 0x764DAD8;
    }
    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
        inline constexpr uintptr_t BaseClassRva = 0x899DA58;
        inline constexpr uintptr_t Creator = 0x9BA9F80;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B4130;
        inline constexpr uintptr_t VTableRva = 0x766B048;
    }
    namespace EchoSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCD400;
        inline constexpr uintptr_t DryLevel = 0xE4;
        inline constexpr uintptr_t Feedback = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADC28;
        inline constexpr uintptr_t VTableRva = 0x7659310;
    }
    namespace EditableService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA9AE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DEF0;
        inline constexpr uintptr_t VTableRva = 0x75C61A8;
    }
    namespace EqualizerSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCD1B0;
        inline constexpr uintptr_t LowGain = 0xE4;
        inline constexpr uintptr_t MidGain = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADA30;
        inline constexpr uintptr_t VTableRva = 0x7657DA0;
    }
    namespace EventIngestService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF0DD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88EB190;
        inline constexpr uintptr_t VTableRva = 0x751CA10;
    }
    namespace ExperienceAuthService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA9640;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8877578;
        inline constexpr uintptr_t VTableRva = 0x74CCC70;
    }
    namespace ExperienceNotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA91A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8876A30;
        inline constexpr uintptr_t VTableRva = 0x74CBB08;
    }
    namespace ExperienceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9C69E00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AB690;
        inline constexpr uintptr_t VTableRva = 0x76556D0;
    }
    namespace ExperienceStateCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B7C910;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FB3F0;
        inline constexpr uintptr_t VTableRva = 0x747DE90;
    }
    namespace FFlagList {
        inline constexpr uintptr_t Head = 0x8;
        inline constexpr uintptr_t NodeName = 0x10;
        inline constexpr uintptr_t NodeValue = 0x30;
        inline constexpr uintptr_t Pointer = 0x8B03B58;
        inline constexpr uintptr_t ValueOffset = 0x20;
    }
    namespace FaceAnimatorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDF0C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921D20;
        inline constexpr uintptr_t VTableRva = 0x75531D8;
    }
    namespace FaceControls {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ChinRaiser = 0xC8;
        inline constexpr uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr uintptr_t Corrugator = 0xD0;
        inline constexpr uintptr_t Creator = 0x9BDEE70;
        inline constexpr uintptr_t EyesLookDown = 0xD4;
        inline constexpr uintptr_t EyesLookLeft = 0xD8;
        inline constexpr uintptr_t EyesLookRight = 0xDC;
        inline constexpr uintptr_t EyesLookUp = 0xE0;
        inline constexpr uintptr_t InternalOverrideFACSData = 0xA0;
        inline constexpr uintptr_t JawDrop = 0xEC;
        inline constexpr uintptr_t LeftBrowLowerer = 0xF8;
        inline constexpr uintptr_t LeftDimpler = 0x104;
        inline constexpr uintptr_t LeftEyeClosed = 0x108;
        inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10C;
        inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
        inline constexpr uintptr_t LeftLipCornerDown = 0x114;
        inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
        inline constexpr uintptr_t LeftLipStretcher = 0x11C;
        inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
        inline constexpr uintptr_t LipPresser = 0x130;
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
        inline constexpr uintptr_t RightInnerBrowRaiser = 0x160;
        inline constexpr uintptr_t RightLipCornerDown = 0x164;
        inline constexpr uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr uintptr_t TongueDown = 0x180;
        inline constexpr uintptr_t TongueUp = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921AF8;
        inline constexpr uintptr_t VTableRva = 0x75527D8;
    }
    namespace FaceInstance {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6538;
        inline constexpr uintptr_t VTableRva = 0x7474550;
    }
    namespace FacialAgeEstimationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDEC20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89899C0;
        inline constexpr uintptr_t VTableRva = 0x75FDAC0;
    }
    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x9C93EF8;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }
    namespace FastCluster {
        inline constexpr uintptr_t BindingSubobject = 0x90;
        inline constexpr uintptr_t EntityBeginVote = 0x48;
        inline constexpr uintptr_t EntityEndVote = 0x50;
        inline constexpr uintptr_t VTableRva = 0x7617648;
        inline constexpr uintptr_t VTableRvaSub = 0x7617508;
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
        inline constexpr uintptr_t EntityVTableVote = 0x76185B0;
        inline constexpr uintptr_t MaterialControlBlock = 0x28;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t MeshVTableRva = 0x76185F8;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t PrimitivePtr = 0x8;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t Stride = 0x140;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x76185B0;
        inline constexpr uintptr_t VertexBuffer = 0x50;
    }
    namespace FastClusterMeshGenerator {
        inline constexpr uintptr_t VTableRva = 0x76185F8;
    }
    namespace FeatureMatchingTable {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B5AD10;
        inline constexpr uintptr_t Data = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891BFA0;
        inline constexpr uintptr_t VTableRva = 0x7540FA0;
    }
    namespace FeatureRestrictionManager {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA8F50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987628;
        inline constexpr uintptr_t VTableRva = 0x75F3DE8;
    }
    namespace FileMesh {
        inline constexpr uintptr_t BaseClassRva = 0x8805638;
        inline constexpr uintptr_t Creator = 0x9B7FE70;
        inline constexpr uintptr_t MeshContent = 0xD0;
        inline constexpr uintptr_t TextureContent = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899BD88;
        inline constexpr uintptr_t VTableRva = 0x7620718;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9BA8D00;
        inline constexpr uintptr_t Enabled = 0xC8;
        inline constexpr uintptr_t Heat = 0xC0;
        inline constexpr uintptr_t Size = 0xC4;
        inline constexpr uintptr_t TimeScale = 0xBC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0F20;
        inline constexpr uintptr_t VTableRva = 0x763C8B8;
    }
    namespace FlangeSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCCF60;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADAD8;
        inline constexpr uintptr_t VTableRva = 0x7659080;
    }
    namespace FloorWire {
        inline constexpr uintptr_t BaseClassRva = 0x8959820;
        inline constexpr uintptr_t Creator = 0x9BA8360;
        inline constexpr uintptr_t TextureSize = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0D58;
        inline constexpr uintptr_t VTableRva = 0x763AF70;
        inline constexpr uintptr_t Velocity = 0x138;
    }
    namespace FlyweightService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA8110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898FA50;
        inline constexpr uintptr_t VTableRva = 0x760AA08;
    }
    namespace Folder {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BA7EC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C350;
        inline constexpr uintptr_t VTableRva = 0x75BFE88;
    }
    namespace ForceField {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B77370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6130;
        inline constexpr uintptr_t VTableRva = 0x7472300;
    }
    namespace FormFactorPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F2E98;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3980;
        inline constexpr uintptr_t VTableRva = 0x7468910;
    }
    namespace Frame {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Creator = 0x9B6A490;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89598F0;
        inline constexpr uintptr_t VTableRva = 0x75A25D8;
    }
    namespace FriendService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA7580;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F778;
        inline constexpr uintptr_t VTableRva = 0x75CF8E0;
    }
    namespace FunctionDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
    }
    namespace FunctionalTest {
        inline constexpr uintptr_t AllowSleep = 0xC0;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BA7330;
        inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xC1;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8873288;
        inline constexpr uintptr_t VTableRva = 0x74C8CB0;
    }
    namespace Functions {
        inline constexpr uintptr_t Attachment_SetCFrame = 0xA6D4B0;
        inline constexpr uintptr_t BasePart_SetMassless = 0xA587D0;
        inline constexpr uintptr_t BasePart_SetSize = 0xA599B0;
        inline constexpr uintptr_t BasePart_SetTransparency = 0xA581D0;
        inline constexpr uintptr_t BaseScript_SetEnabled = 0x1061560;
        inline constexpr uintptr_t CharacterMesh_SetBaseTextureId = 0x1055720;
        inline constexpr uintptr_t CharacterMesh_SetBodyPart = 0x10558D0;
        inline constexpr uintptr_t CharacterMesh_SetMeshId = 0x1055260;
        inline constexpr uintptr_t CharacterMesh_SetOverlayTextureId = 0x1054DA0;
        inline constexpr uintptr_t Clone = 0x1541FD0;
        inline constexpr uintptr_t DataModelMesh_SetOffset = 0xBE3A10;
        inline constexpr uintptr_t DataModelMesh_SetScale = 0xBE3B50;
        inline constexpr uintptr_t Destroy = 0x1541FF0;
        inline constexpr uintptr_t FileMesh_SetMeshContent = 0xBD5000;
        inline constexpr uintptr_t FileMesh_SetMeshId = 0xBD4EF0;
        inline constexpr uintptr_t FileMesh_SetTextureContent = 0xBD54D0;
        inline constexpr uintptr_t FileMesh_SetTextureId = 0xBD53C0;
        inline constexpr uintptr_t Fire_SetColor = 0xE45190;
        inline constexpr uintptr_t Fire_SetEnabled = 0xE45A30;
        inline constexpr uintptr_t Fire_SetHeat = 0xE452D0;
        inline constexpr uintptr_t Fire_SetSize = 0xE45470;
        inline constexpr uintptr_t GlobalCollectGarbage = 0x21A2160;
        inline constexpr uintptr_t GlobalDelay = 0x21A2A30;
        inline constexpr uintptr_t GlobalElapsedTime = 0x21A3150;
        inline constexpr uintptr_t GlobalGetFenv = 0x21A6840;
        inline constexpr uintptr_t GlobalLoadstring = 0x21A31D0;
        inline constexpr uintptr_t GlobalPluginManager = 0x21A38A0;
        inline constexpr uintptr_t GlobalPrint = 0x21A3DC0;
        inline constexpr uintptr_t GlobalPrintIdentity = 0x21A3DE0;
        inline constexpr uintptr_t GlobalRequire = 0x21A3EE0;
        inline constexpr uintptr_t GlobalSetFenv = 0x21A6980;
        inline constexpr uintptr_t GlobalSettings = 0x21A44B0;
        inline constexpr uintptr_t GlobalSpawn = 0x21A4990;
        inline constexpr uintptr_t GlobalStats = 0x21A5090;
        inline constexpr uintptr_t GlobalTick = 0x21A5600;
        inline constexpr uintptr_t GlobalTime = 0x21A5680;
        inline constexpr uintptr_t GlobalUserSettings = 0x21A58D0;
        inline constexpr uintptr_t GlobalVersion = 0x21A5D40;
        inline constexpr uintptr_t GlobalWait = 0x21A5E30;
        inline constexpr uintptr_t GlobalWarn = 0x21A6000;
        inline constexpr uintptr_t Instance_SetName = 0x334E720;
        inline constexpr uintptr_t Instance_SetParent = 0x334F770;
        inline constexpr uintptr_t MeshPart_SetMeshContent = 0xA30030;
        inline constexpr uintptr_t MeshPart_SetMeshId = 0xA2FF20;
        inline constexpr uintptr_t MeshPart_SetTextureContent = 0xA305A0;
        inline constexpr uintptr_t MeshPart_SetTextureID = 0xA30490;
        inline constexpr uintptr_t Pants_SetPantsTemplate = 0x1004B40;
        inline constexpr uintptr_t Print = 0x2511640;
        inline constexpr uintptr_t PrintIdentity = 0x21A3DE0;
        inline constexpr uintptr_t ScriptContextResume = 0x20E9FD0;
        inline constexpr uintptr_t Script_SetSource = 0xFDD7C0;
        inline constexpr uintptr_t Shapecast = 0xA81F90;
        inline constexpr uintptr_t Shirt_SetShirtTemplate = 0xFDA070;
        inline constexpr uintptr_t WeldConstraint_SetPart0 = 0x9EA7E0;
        inline constexpr uintptr_t WeldConstraint_SetPart1 = 0x9EADA0;
    }
    namespace GamePassService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF25C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FD8E0;
        inline constexpr uintptr_t VTableRva = 0x7525758;
    }
    namespace GamepadService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B82520;
        inline constexpr uintptr_t GamepadCursorEnabled = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D378;
        inline constexpr uintptr_t VTableRva = 0x76237E8;
    }
    namespace GenerationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDE2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C2000;
        inline constexpr uintptr_t VTableRva = 0x767B968;
    }
    namespace GenericChallengeService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA6C40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8987078;
        inline constexpr uintptr_t VTableRva = 0x75F1730;
    }
    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x75B3130;
    }
    namespace GetHit {
        inline constexpr uintptr_t FallbackOriginalGetterRva = 0xBFA630;
        inline constexpr uintptr_t GetImplPtrRva = 0x8B06AB8;
        inline constexpr uintptr_t GetImplPtrRva2 = 0x8B075C8;
    }
    namespace Glue {
        inline constexpr uintptr_t BaseClassRva = 0x87F5BD8;
        inline constexpr uintptr_t Creator = 0x9B76EC0;
        inline constexpr uintptr_t F0 = 0x178;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5DA0;
        inline constexpr uintptr_t VTableRva = 0x7470888;
    }
    namespace GroundController {
        inline constexpr uintptr_t AccelerationTime = 0xCC;
        inline constexpr uintptr_t BalanceMaxTorque = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x87F3688;
        inline constexpr uintptr_t Creator = 0x9B76C70;
        inline constexpr uintptr_t DecelerationTime = 0xD8;
        inline constexpr uintptr_t Friction = 0xDC;
        inline constexpr uintptr_t FrictionWeight = 0xE0;
        inline constexpr uintptr_t GroundOffset = 0xE4;
        inline constexpr uintptr_t StandForce = 0xE8;
        inline constexpr uintptr_t StandSpeed = 0xEC;
        inline constexpr uintptr_t TurnSpeedFactor = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F6080;
        inline constexpr uintptr_t VTableRva = 0x7471DF0;
    }
    namespace GroupService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA62D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8986F48;
        inline constexpr uintptr_t VTableRva = 0x75F0FF8;
    }
    namespace GuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C5C68;
        inline constexpr uintptr_t VTableRva = 0x759C188;
    }
    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }
    namespace GuiBase2d {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C68;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E55E8;
        inline constexpr uintptr_t VTableRva = 0x7588600;
    }
    namespace GuiBase3d {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C68;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959820;
        inline constexpr uintptr_t VTableRva = 0x75A1CD0;
    }
    namespace GuiButton {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958670;
        inline constexpr uintptr_t VTableRva = 0x75A0C40;
    }
    namespace GuiLabel {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956AB0;
        inline constexpr uintptr_t VTableRva = 0x758DDA0;
    }
    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2E4;
        inline constexpr uintptr_t BaseClassRva = 0x88E55E8;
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
        inline constexpr uintptr_t RichText = 0x7D0;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0xA38;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89568E0;
        inline constexpr uintptr_t VTableRva = 0x758D838;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }
    namespace GuiService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8955F38;
        inline constexpr uintptr_t VTableRva = 0x7587ED0;
        inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }
    namespace GuidRegistryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89898B8;
        inline constexpr uintptr_t VTableRva = 0x75FD350;
    }
    namespace HSRDataContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E8948;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921708;
        inline constexpr uintptr_t VTableRva = 0x7551578;
    }
    namespace HandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB98;
        inline constexpr uintptr_t CFrame = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EB68;
        inline constexpr uintptr_t VTableRva = 0x75CD400;
    }
    namespace Handles {
        inline constexpr uintptr_t BaseClassRva = 0x8986C70;
        inline constexpr uintptr_t Creator = 0x9BA5B90;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8986D20;
        inline constexpr uintptr_t VTableRva = 0x75F0A08;
    }
    namespace HandlesBase {
        inline constexpr uintptr_t BaseClassRva = 0x8981578;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8986C70;
        inline constexpr uintptr_t VTableRva = 0x7603500;
    }
    namespace HapticEffect {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B7E060;
        inline constexpr uintptr_t Looped = 0xD4;
        inline constexpr uintptr_t Position = 0xC0;
        inline constexpr uintptr_t Radius = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D7C8;
        inline constexpr uintptr_t VTableRva = 0x7624778;
    }
    namespace HapticService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA5940;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899DC60;
        inline constexpr uintptr_t VTableRva = 0x7626B68;
    }
    namespace HeapProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDDE30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89341A0;
        inline constexpr uintptr_t VTableRva = 0x756B078;
    }
    namespace HeatmapService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA5000;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A198;
        inline constexpr uintptr_t VTableRva = 0x761AEF8;
    }
    namespace HiddenSurfaceRemovalAsset {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BDDBE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88C7788;
        inline constexpr uintptr_t VTableRva = 0x7501600;
    }
    namespace Highlight {
        inline constexpr uintptr_t Adornee = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BA4B10;
        inline constexpr uintptr_t DepthMode = 0xC8;
        inline constexpr uintptr_t Enabled = 0xDC;
        inline constexpr uintptr_t FillColor = 0xB0;
        inline constexpr uintptr_t FillTransparency = 0xCC;
        inline constexpr uintptr_t LineThickness = 0xD0;
        inline constexpr uintptr_t OutlineColor = 0xBC;
        inline constexpr uintptr_t OutlineTransparency = 0xD4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A06C0;
        inline constexpr uintptr_t VTableRva = 0x7638190;
    }
    namespace HingeConstraint {
        inline constexpr uintptr_t AngularResponsiveness = 0x15C;
        inline constexpr uintptr_t AngularSpeed = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B76A20;
        inline constexpr uintptr_t LowerAngle = 0x168;
        inline constexpr uintptr_t MotorMaxAcceleration = 0x16C;
        inline constexpr uintptr_t MotorMaxTorque = 0x170;
        inline constexpr uintptr_t Radius = 0x174;
        inline constexpr uintptr_t Restitution = 0x178;
        inline constexpr uintptr_t ServoMaxTorque = 0x17C;
        inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr uintptr_t TargetAngle = 0x180;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5FE8;
        inline constexpr uintptr_t UpperAngle = 0x184;
        inline constexpr uintptr_t VTableRva = 0x7471698;
    }
    namespace HopperBin {
        inline constexpr uintptr_t BaseClassRva = 0x88883E0;
        inline constexpr uintptr_t Creator = 0x9BA4670;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0140;
        inline constexpr uintptr_t VTableRva = 0x7634F78;
    }
    namespace HttpRbxApiService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA41C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E4C0;
        inline constexpr uintptr_t VTableRva = 0x76297F0;
    }
    namespace HttpService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA3D20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E350;
        inline constexpr uintptr_t VTableRva = 0x7628B20;
    }
    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x164;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1CF;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraMaxDistance = 0x164;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t Creator = 0x9BDD490;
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
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t PlatformStatePointer = 0x8A8;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t Strafe = 0x1D8;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891E750;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t VTableRva = 0x7546C70;
        inline constexpr uintptr_t WalkDirection = 0x14C;
        inline constexpr uintptr_t WalkTimer = 0x3E8;
        inline constexpr uintptr_t WalkToPoint = 0x158;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
    }
    namespace HumanoidController {
        inline constexpr uintptr_t BaseClassRva = 0x897DA78;
        inline constexpr uintptr_t Creator = 0x9BA3AD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DAA0;
        inline constexpr uintptr_t VTableRva = 0x75C4FB0;
    }
    namespace HumanoidDescription {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t BodyTypeScale = 0x120;
        inline constexpr uintptr_t ClimbAnimation = 0xC0;
        inline constexpr uintptr_t Creator = 0x9BDD730;
        inline constexpr uintptr_t Face = 0xC8;
        inline constexpr uintptr_t FallAnimation = 0xD0;
        inline constexpr uintptr_t GraphicTShirt = 0xD8;
        inline constexpr uintptr_t IdleAnimation = 0xE0;
        inline constexpr uintptr_t JumpAnimation = 0xE8;
        inline constexpr uintptr_t MoodAnimation = 0xF0;
        inline constexpr uintptr_t NumberEmotesLoaded = 0x130;
        inline constexpr uintptr_t Pants = 0xF8;
        inline constexpr uintptr_t ProportionScale = 0x134;
        inline constexpr uintptr_t ResetIncludesBodyParts = 0x13C;
        inline constexpr uintptr_t RunAnimation = 0x100;
        inline constexpr uintptr_t Shirt = 0x108;
        inline constexpr uintptr_t StaticFacialAnimation = 0x13D;
        inline constexpr uintptr_t SwimAnimation = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891EF28;
        inline constexpr uintptr_t UseAvatarSettings = 0x13E;
        inline constexpr uintptr_t VTableRva = 0x7548270;
        inline constexpr uintptr_t WalkAnimation = 0x118;
    }
    namespace HumanoidRigDescription {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ChestRangeMax = 0x668;
        inline constexpr uintptr_t ChestRangeMin = 0x674;
        inline constexpr uintptr_t ChestSize = 0x878;
        inline constexpr uintptr_t ChestTposeAdjustment = 0x218;
        inline constexpr uintptr_t Creator = 0x9B5A090;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x891BA70;
        inline constexpr uintptr_t VTableRva = 0x753FD58;
        inline constexpr uintptr_t WaistRangeMax = 0x860;
        inline constexpr uintptr_t WaistRangeMin = 0x86C;
        inline constexpr uintptr_t WaistSize = 0x8CC;
        inline constexpr uintptr_t WaistTposeAdjustment = 0x638;
    }
    namespace IKControl {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B59DF0;
        inline constexpr uintptr_t Enabled = 0x150;
        inline constexpr uintptr_t EndEffectorOffset = 0xE0;
        inline constexpr uintptr_t Offset = 0x110;
        inline constexpr uintptr_t Priority = 0x140;
        inline constexpr uintptr_t SmoothTime = 0x144;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B9C8;
        inline constexpr uintptr_t VTableRva = 0x753F780;
        inline constexpr uintptr_t Weight = 0x14C;
    }
    namespace IXPService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA1C20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8985DD8;
        inline constexpr uintptr_t VTableRva = 0x75ED780;
    }
    namespace ImageButton {
        inline constexpr uintptr_t BaseClassRva = 0x8958670;
        inline constexpr uintptr_t ContentImageSize = 0xA9C;
        inline constexpr uintptr_t Creator = 0x9B68E20;
        inline constexpr uintptr_t ImageRectOffset = 0xAA4;
        inline constexpr uintptr_t ImageRectSize = 0xAAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959528;
        inline constexpr uintptr_t VTableRva = 0x75A0558;
    }
    namespace ImageHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9BA3880;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EF20;
        inline constexpr uintptr_t VTableRva = 0x75CCCA0;
    }
    namespace ImageLabel {
        inline constexpr uintptr_t BaseClassRva = 0x8956AB0;
        inline constexpr uintptr_t ContentImageSize = 0x7BC;
        inline constexpr uintptr_t Creator = 0x9B68BD0;
        inline constexpr uintptr_t Image = 0x670;
        inline constexpr uintptr_t ImageRectOffset = 0x7C4;
        inline constexpr uintptr_t ImageRectSize = 0x7CC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959438;
        inline constexpr uintptr_t VTableRva = 0x759EDD8;
    }
    namespace InputAction {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B82280;
        inline constexpr uintptr_t Enabled = 0xF4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A7630;
        inline constexpr uintptr_t VTableRva = 0x7652100;
    }
    namespace InputBinding {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
        inline constexpr uintptr_t Creator = 0x9B81FE0;
        inline constexpr uintptr_t Deadzone = 0x11C;
        inline constexpr uintptr_t PointerIndex = 0x140;
        inline constexpr uintptr_t PressedThreshold = 0x144;
        inline constexpr uintptr_t ReleasedThresholdStorage = 0x14C;
        inline constexpr uintptr_t ResponseCurve = 0x150;
        inline constexpr uintptr_t Scale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B140;
        inline constexpr uintptr_t VTableRva = 0x7486E98;
        inline constexpr uintptr_t Vector2Scale = 0x124;
        inline constexpr uintptr_t Vector3Scale = 0x110;
    }
    namespace InputContext {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B81D90;
        inline constexpr uintptr_t Priority = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8809FF8;
        inline constexpr uintptr_t VTableRva = 0x7485A20;
    }
    namespace InsertService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA2F40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89919A8;
        inline constexpr uintptr_t VTableRva = 0x7611638;
    }
    namespace Instance {
        inline constexpr uintptr_t BaseClassRva = 0x8792520;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassByName = 0x1567BB0;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Clone = 0x1541FD0;
        inline constexpr uintptr_t CloneSlot = 0x0;
        inline constexpr uintptr_t CreatorFromClass = 0x3CC4820;
        inline constexpr uintptr_t Creator_create = 0x0;
        inline constexpr uintptr_t Creator_isCreatable = 0x10;
        inline constexpr uintptr_t Ctrl = 0x10;
        inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x1542320;
        inline constexpr uintptr_t FindFirstChild = 0x1542080;
        inline constexpr uintptr_t FindFirstChildOfClass = 0x1DF6EF0;
        inline constexpr uintptr_t FindFirstChildWhichIsA = 0x1542020;
        inline constexpr uintptr_t Flags = 0x94;
        inline constexpr uintptr_t FromExisting = 0x20C39F0;
        inline constexpr uintptr_t GetAttribute = 0x1E01530;
        inline constexpr uintptr_t GetChildren = 0xBB2F00;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t New = 0x20C2C70;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t SetAttribute = 0x1DFFDF0;
        inline constexpr uintptr_t SetParent = 0x1DF94F0;
        inline constexpr uintptr_t Tags = 0x0;
        inline constexpr uintptr_t This = 0x8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8774378;
        inline constexpr uintptr_t VTableRva = 0x7560F78;
    }
    namespace IntConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC9760;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t MinValue = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5FB8;
        inline constexpr uintptr_t VTableRva = 0x764D5E0;
        inline constexpr uintptr_t value = 0xB0;
    }
    namespace IntValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC9510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5F30;
        inline constexpr uintptr_t VTableRva = 0x764D0E8;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace JointInstance {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5BD8;
        inline constexpr uintptr_t VTableRva = 0x746FA60;
    }
    namespace JointsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F55C0;
        inline constexpr uintptr_t VTableRva = 0x746BA78;
    }
    namespace KeyboardService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D990;
        inline constexpr uintptr_t VTableRva = 0x7625638;
    }
    namespace Keyframe {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B59950;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B618;
        inline constexpr uintptr_t VTableRva = 0x753EAE0;
    }
    namespace KeyframeSequence {
        inline constexpr uintptr_t BaseClassRva = 0x879C618;
        inline constexpr uintptr_t Creator = 0x9B59700;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891B2E8;
        inline constexpr uintptr_t VTableRva = 0x753E7A0;
    }
    namespace KeyframeSequenceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x891AC80;
        inline constexpr uintptr_t VTableRva = 0x753E0F8;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0870;
        inline constexpr uintptr_t VTableRva = 0x7639318;
    }
    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t Creator = 0x9BA1980;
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
        inline constexpr uintptr_t ShadowColor = 0xF4;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t SunPosition = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CCB8;
        inline constexpr uintptr_t VTableRva = 0x75C2568;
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
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B75E30;
        inline constexpr uintptr_t MaxForce = 0x15C;
        inline constexpr uintptr_t ReactionForceEnabled = 0x162;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F54A8;
        inline constexpr uintptr_t VTableRva = 0x746B0A8;
    }
    namespace LineHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9BA14E0;
        inline constexpr uintptr_t Thickness = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EF50;
        inline constexpr uintptr_t VTableRva = 0x75CC950;
    }
    namespace LinkingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CD2B50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D7DC0;
        inline constexpr uintptr_t VTableRva = 0x7693238;
    }
    namespace LocalScript {
        inline constexpr uintptr_t BaseClassRva = 0x8931030;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9BDCB50;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8934050;
        inline constexpr uintptr_t VTableRva = 0x756AA70;
    }
    namespace LocalStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A3E78;
        inline constexpr uintptr_t VTableRva = 0x76482D0;
    }
    namespace LocalizationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF3540;
        inline constexpr uintptr_t IsImageCaptureEnabled = 0x120;
        inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8906FF0;
        inline constexpr uintptr_t VTableRva = 0x752B9A0;
    }
    namespace LocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BF32A0;
        inline constexpr uintptr_t SourceLocaleId = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89060F8;
        inline constexpr uintptr_t VTableRva = 0x752ACE0;
    }
    namespace LodDataService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA0FA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8985B48;
        inline constexpr uintptr_t VTableRva = 0x75ECD98;
    }
    namespace LogService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA08A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991850;
        inline constexpr uintptr_t VTableRva = 0x7610B00;
    }
    namespace LuaB {
        inline constexpr uintptr_t LuaBAssert = 0x2516780;
        inline constexpr uintptr_t LuaBError = 0x2511A90;
        inline constexpr uintptr_t LuaBGcinfo = 0x2514760;
        inline constexpr uintptr_t LuaBGetFenv = 0x25135A0;
        inline constexpr uintptr_t LuaBGetMetatable = 0x25129D0;
        inline constexpr uintptr_t LuaBNewProxy = 0x2517380;
        inline constexpr uintptr_t LuaBNext = 0x2515CE0;
        inline constexpr uintptr_t LuaBPrint = 0x2511640;
        inline constexpr uintptr_t LuaBRawEqual = 0x2513890;
        inline constexpr uintptr_t LuaBRawGet = 0x25139A0;
        inline constexpr uintptr_t LuaBRawLen = 0x25146C0;
        inline constexpr uintptr_t LuaBRawSet = 0x2513F20;
        inline constexpr uintptr_t LuaBSelect = 0x2516830;
        inline constexpr uintptr_t LuaBSetFenv = 0x2513660;
        inline constexpr uintptr_t LuaBSetMetatable = 0x2512B60;
        inline constexpr uintptr_t LuaBTonumber = 0x2511700;
        inline constexpr uintptr_t LuaBTostring = 0x2517320;
        inline constexpr uintptr_t LuaBType = 0x2514780;
        inline constexpr uintptr_t LuaBTypeof = 0x2515230;
    }
    namespace LuaCoroutine {
        inline constexpr uintptr_t Create = 0x2542A60;
        inline constexpr uintptr_t Finally = 0x2544730;
        inline constexpr uintptr_t IsYieldable = 0x2543310;
        inline constexpr uintptr_t Running = 0x25432A0;
        inline constexpr uintptr_t Status = 0x2541700;
        inline constexpr uintptr_t Wrap = 0x2542FD0;
        inline constexpr uintptr_t Yield = 0x2543240;
    }
    namespace LuaSourceContainer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89308C8;
        inline constexpr uintptr_t VTableRva = 0x7565B30;
    }
    namespace LuaState {
        inline constexpr uintptr_t Base = 0x30;
        inline constexpr uintptr_t Ci = 0x70;
        inline constexpr uintptr_t CiTop = 0x18;
        inline constexpr uintptr_t Global = 0x20;
        inline constexpr uintptr_t Stack = 0x38;
        inline constexpr uintptr_t Top = 0x18;
        inline constexpr uintptr_t Tt = 0x0;
    }
    namespace Luau {
        inline constexpr uintptr_t CallInfoTop = 0x18;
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
        inline constexpr uintptr_t collectgarbage_wrap = 0x21A2160;
        inline constexpr uintptr_t loadstring = 0x21A31D0;
        inline constexpr uintptr_t luaB_assert = 0x2516780;
        inline constexpr uintptr_t luaB_error = 0x2511A90;
        inline constexpr uintptr_t luaB_gcinfo = 0x2514760;
        inline constexpr uintptr_t luaB_getfenv = 0x25135A0;
        inline constexpr uintptr_t luaB_getmetatable = 0x25129D0;
        inline constexpr uintptr_t luaB_newproxy = 0x2517380;
        inline constexpr uintptr_t luaB_next = 0x2515CE0;
        inline constexpr uintptr_t luaB_print = 0x2511640;
        inline constexpr uintptr_t luaB_rawequal = 0x2513890;
        inline constexpr uintptr_t luaB_rawget = 0x25139A0;
        inline constexpr uintptr_t luaB_rawlen = 0x25146C0;
        inline constexpr uintptr_t luaB_rawset = 0x2513F20;
        inline constexpr uintptr_t luaB_select = 0x2516830;
        inline constexpr uintptr_t luaB_setfenv = 0x2513660;
        inline constexpr uintptr_t luaB_setmetatable = 0x2512B60;
        inline constexpr uintptr_t luaB_tonumber = 0x2511700;
        inline constexpr uintptr_t luaB_tostring = 0x2517320;
        inline constexpr uintptr_t luaB_type = 0x2514780;
        inline constexpr uintptr_t luaB_typeof = 0x2515230;
        inline constexpr uintptr_t lua_checkstack = 0x1FCFDA0;
        inline constexpr uintptr_t print_wrap = 0x21A3DC0;
        inline constexpr uintptr_t require = 0x21A3EE0;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BDC410;
        inline constexpr uintptr_t Order = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89215C0;
        inline constexpr uintptr_t VTableRva = 0x7550BD8;
    }
    namespace MarketplaceService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF2370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88FCC08;
        inline constexpr uintptr_t VTableRva = 0x7524750;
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
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BA0400;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E3A0;
        inline constexpr uintptr_t VTableRva = 0x75C7E38;
    }
    namespace MaterialVariant {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9BA01B0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FEA8;
        inline constexpr uintptr_t VTableRva = 0x75D2338;
        inline constexpr uintptr_t Value = 0x0;
    }
    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8;
    }
    namespace MemStorageConnection {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4CC0;
        inline constexpr uintptr_t VTableRva = 0x7647B00;
    }
    namespace MemStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B869B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4C00;
        inline constexpr uintptr_t VTableRva = 0x7647D68;
    }
    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t BaseClassRva = 0x88E8948;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t LRUCache = 0x20;
        inline constexpr uintptr_t LRUHolder = 0xC0;
        inline constexpr uintptr_t Load = 0x0;
        inline constexpr uintptr_t MeshData = 0x40;
        inline constexpr uintptr_t Preload = 0x0;
        inline constexpr uintptr_t Request = 0x0;
        inline constexpr uintptr_t ToMeshData = 0x40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E9C80;
        inline constexpr uintptr_t VTableRva = 0x751A528;
    }
    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }
    namespace MeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F3380;
        inline constexpr uintptr_t Creator = 0x9B754F0;
        inline constexpr uintptr_t DoubleSided = 0x37C;
        inline constexpr uintptr_t JointOffset = 0x368;
        inline constexpr uintptr_t MeshContent = 0x300;
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t RenderFidelity = 0x374;
        inline constexpr uintptr_t Texture = 0x340;
        inline constexpr uintptr_t TextureContent = 0x330;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F53E8;
        inline constexpr uintptr_t VTableRva = 0x746A3B8;
        inline constexpr uintptr_t VertexCount = 0x378;
    }
    namespace MessageBusService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF4590;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8909830;
        inline constexpr uintptr_t VTableRva = 0x752E958;
    }
    namespace MicroProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDC1C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C2630;
        inline constexpr uintptr_t VTableRva = 0x767D0B0;
    }
    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8;
        inline constexpr uintptr_t AnimationId = 0xA8;
        inline constexpr uintptr_t PrintIdentity = 0x21A3DE0;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Model {
        inline constexpr uintptr_t BaseClassRva = 0x8774620;
        inline constexpr uintptr_t Creator = 0x9B751B0;
        inline constexpr uintptr_t ModelMeshCFrame = 0x100;
        inline constexpr uintptr_t ModelMeshData = 0xE0;
        inline constexpr uintptr_t ModelMeshSize = 0x130;
        inline constexpr uintptr_t PrimaryPart = 0x258;
        inline constexpr uintptr_t Scale = 0x144;
        inline constexpr uintptr_t ScaleFactor = 0x144;
        inline constexpr uintptr_t SlimHash = 0xE8;
        inline constexpr uintptr_t SlimNormalizationData = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2560;
        inline constexpr uintptr_t VTableRva = 0x7609A40;
        inline constexpr uintptr_t WorldPivotData = 0xF8;
    }
    namespace ModerationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B9EA60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8984A30;
        inline constexpr uintptr_t VTableRva = 0x75E94A0;
    }
    namespace ModuleScript {
        inline constexpr uintptr_t BaseClassRva = 0x89308C8;
        inline constexpr uintptr_t ByteCode = 0x120;
        inline constexpr uintptr_t Creator = 0x9BDBF70;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x348;
        inline constexpr uintptr_t IsCoreScript = 0x95;
        inline constexpr uintptr_t LinkedSource = 0x100;
        inline constexpr uintptr_t Source = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8933B58;
        inline constexpr uintptr_t VTableRva = 0x7569890;
    }
    namespace Motor {
        inline constexpr uintptr_t BaseClassRva = 0x87F5BD8;
        inline constexpr uintptr_t Creator = 0x9B74AC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5840;
        inline constexpr uintptr_t VTableRva = 0x746F060;
    }
    namespace Motor6D {
        inline constexpr uintptr_t BaseClassRva = 0x87F5840;
        inline constexpr uintptr_t Creator = 0x9B74F60;
        inline constexpr uintptr_t EnableSkinning = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F56D8;
        inline constexpr uintptr_t VTableRva = 0x746F628;
    }
    namespace MouseHit {
        inline constexpr uintptr_t GetImplHit = 0x8B06AB8;
        inline constexpr uintptr_t GetImplHitLegacy = 0x8B075C8;
        inline constexpr uintptr_t Getter = 0xBFA630;
    }
    namespace MouseService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B81390;
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xF8;
        inline constexpr uintptr_t MousePosition = 0xBC;
        inline constexpr uintptr_t Sensitivity = 0x214;
        inline constexpr uintptr_t SensitivityPointer = 0x0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D4B8;
        inline constexpr uintptr_t VTableRva = 0x76244E0;
    }
    namespace NetworkClient {
        inline constexpr uintptr_t BaseClassRva = 0x89B7F20;
        inline constexpr uintptr_t Creator = 0x9C6E770;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B7E98;
        inline constexpr uintptr_t VTableRva = 0x7670810;
    }
    namespace NoCollisionConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B74820;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F52C8;
        inline constexpr uintptr_t VTableRva = 0x7469228;
    }
    namespace NonReplicatedCSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x898FA50;
        inline constexpr uintptr_t Creator = 0x9B7F2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B9C8;
        inline constexpr uintptr_t VTableRva = 0x761EB68;
    }
    namespace NotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t IsConnected = 0xC8;
        inline constexpr uintptr_t IsLuaChatEnabled = 0xC9;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877ACD8;
        inline constexpr uintptr_t VTableRva = 0x75E8D60;
    }
    namespace NumberPose {
        inline constexpr uintptr_t BaseClassRva = 0x8794AC8;
        inline constexpr uintptr_t Creator = 0x9B59000;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87951F8;
        inline constexpr uintptr_t VTableRva = 0x74053A8;
        inline constexpr uintptr_t Value = 0xB8;
    }
    namespace NumberValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC92C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5EB0;
        inline constexpr uintptr_t VTableRva = 0x764CC08;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Object {
        inline constexpr uintptr_t BaseClassRva = 0x87924E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8792520;
        inline constexpr uintptr_t VTableRva = 0x7560458;
    }
    namespace ObjectValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC9020;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5DB0;
        inline constexpr uintptr_t VTableRva = 0x764BD58;
        inline constexpr uintptr_t Value = 0xA8;
    }
    namespace PVAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x8959820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EB98;
        inline constexpr uintptr_t VTableRva = 0x76002C0;
    }
    namespace PVInstance {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8774620;
        inline constexpr uintptr_t VTableRva = 0x7468F58;
    }
    namespace Packages {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDB380;
        inline constexpr uintptr_t IsDehydrated = 0xB0;
        inline constexpr uintptr_t OverridesRecalculated = 0xB1;
        inline constexpr uintptr_t SkippedInstancesCount = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8989728;
        inline constexpr uintptr_t VTableRva = 0x75FC8E0;
    }
    namespace Pants {
        inline constexpr uintptr_t BaseClassRva = 0x8920FE0;
        inline constexpr uintptr_t Creator = 0x9BDB130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920F60;
        inline constexpr uintptr_t VTableRva = 0x754F5A8;
    }
    namespace Part {
        inline constexpr uintptr_t BaseClassRva = 0x87F3980;
        inline constexpr uintptr_t Creator = 0x9B74130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F39B0;
        inline constexpr uintptr_t VTableRva = 0x7467E70;
    }
    namespace PartAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x8959820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981578;
        inline constexpr uintptr_t VTableRva = 0x75FFF98;
    }
    namespace PartOperation {
        inline constexpr uintptr_t BaseClassRva = 0x87F3380;
        inline constexpr uintptr_t ChildData = 0x330;
        inline constexpr uintptr_t ChildData2 = 0x390;
        inline constexpr uintptr_t ComponentIndex = 0x3A8;
        inline constexpr uintptr_t Creator = 0x9B74380;
        inline constexpr uintptr_t DCDPropertyData = 0x350;
        inline constexpr uintptr_t MeshData = 0x368;
        inline constexpr uintptr_t MeshData2 = 0x3A0;
        inline constexpr uintptr_t OffCentered = 0x3BC;
        inline constexpr uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5100;
        inline constexpr uintptr_t UsePartColor = 0x3BD;
        inline constexpr uintptr_t VTableRva = 0x7466818;
    }
    namespace PartOperationAsset {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B745D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87E3908;
        inline constexpr uintptr_t VTableRva = 0x7442BD8;
    }
    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Creator = 0x9B9D520;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t Enabled = 0x591;
        inline constexpr uintptr_t Lifetime = 0x50C;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51C;
        inline constexpr uintptr_t Size = 0x260;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52C;
        inline constexpr uintptr_t Squash = 0x2A0;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t Transparency = 0x2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897C5C8;
        inline constexpr uintptr_t VTableRva = 0x75C0B50;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }
    namespace ParticleEmitter2D {
        inline constexpr uintptr_t Acceleration = 0x508;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Blend = 0x568;
        inline constexpr uintptr_t Brightness = 0x56C;
        inline constexpr uintptr_t Creator = 0x9B68240;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8959088;
        inline constexpr uintptr_t VTableRva = 0x759C4B0;
        inline constexpr uintptr_t WarpEnabled = 0x5A5;
        inline constexpr uintptr_t WarpRotSpeed = 0x558;
        inline constexpr uintptr_t WarpRotation = 0x560;
        inline constexpr uintptr_t ZIndex = 0x59C;
    }
    namespace Path2D {
        inline constexpr uintptr_t BaseClassRva = 0x87C5C68;
        inline constexpr uintptr_t Closed = 0x124;
        inline constexpr uintptr_t Creator = 0x9B67FE0;
        inline constexpr uintptr_t SelectedControlPoint = 0xD4;
        inline constexpr uintptr_t Thickness = 0xD8;
        inline constexpr uintptr_t Transparency = 0xDC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C5C40;
        inline constexpr uintptr_t VTableRva = 0x742D198;
        inline constexpr uintptr_t ZIndex = 0xE0;
    }
    namespace PathfindingLink {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B60DF0;
        inline constexpr uintptr_t IsBidirectional = 0xE0;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87743F8;
        inline constexpr uintptr_t VTableRva = 0x7412D00;
    }
    namespace PathfindingModifier {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B60BA0;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t PassThrough = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A5218;
        inline constexpr uintptr_t VTableRva = 0x7411820;
    }
    namespace PathfindingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B60930;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A59E8;
        inline constexpr uintptr_t VTableRva = 0x74127B0;
    }
    namespace PermissionsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983AC8;
        inline constexpr uintptr_t VTableRva = 0x75E72F0;
    }
    namespace PhysicsActivitySensor {
        inline constexpr uintptr_t Active = 0x250;
        inline constexpr uintptr_t BaseClassRva = 0x87F3CB8;
        inline constexpr uintptr_t Creator = 0x9B73EE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F48B8;
        inline constexpr uintptr_t VTableRva = 0x7462308;
    }
    namespace PhysicsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87E1F10;
        inline constexpr uintptr_t VTableRva = 0x7440F78;
    }
    namespace PitchShiftSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCCD10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADFA8;
        inline constexpr uintptr_t VTableRva = 0x7658CC8;
    }
    namespace PlaceSettings {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BDAEE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89896D8;
        inline constexpr uintptr_t VTableRva = 0x75FC668;
    }
    namespace PlatformCloudStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CB10C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D2848;
        inline constexpr uintptr_t VTableRva = 0x768F9B0;
    }
    namespace PlatformFriendsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CB1310;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D2E00;
        inline constexpr uintptr_t VTableRva = 0x768FF90;
    }
    namespace PlatformLibraries {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B9CBD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983950;
        inline constexpr uintptr_t VTableRva = 0x75E6B88;
    }
    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t AppearanceDidLoad = 0x3FC;
        inline constexpr uintptr_t AutoJumpEnabled = 0x3FD;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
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
        inline constexpr uintptr_t Creator = 0x9B83720;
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
        inline constexpr uintptr_t MaxZoomDistance = 0x3A0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A2D80;
        inline constexpr uintptr_t User = 0xA0;
        inline constexpr uintptr_t UserId = 0xB8;
        inline constexpr uintptr_t VREnabled = 0x40D;
        inline constexpr uintptr_t VTableRva = 0x7640DA8;
        inline constexpr uintptr_t VoiceChatVolume = 0x3F8;
    }
    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x9B55D00;
    }
    namespace PlayerEmulatorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF3050;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8904D38;
        inline constexpr uintptr_t VTableRva = 0x7529E98;
    }
    namespace PlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AF8;
        inline constexpr uintptr_t Creator = 0x9B67AF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958BC8;
        inline constexpr uintptr_t VTableRva = 0x7598518;
    }
    namespace PlayerHydrationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B85210;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899A0C0;
        inline constexpr uintptr_t VTableRva = 0x761A700;
    }
    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }
    namespace PlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B834D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A3170;
        inline constexpr uintptr_t VTableRva = 0x7641F08;
    }
    namespace Players {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A2BF8;
        inline constexpr uintptr_t VTableRva = 0x7640860;
    }
    namespace PointLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0870;
        inline constexpr uintptr_t Creator = 0x9B9C720;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A08D0;
        inline constexpr uintptr_t VTableRva = 0x76395A0;
    }
    namespace PointsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B9C4D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983898;
        inline constexpr uintptr_t VTableRva = 0x75E6680;
    }
    namespace PolicyService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF2E00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8904718;
        inline constexpr uintptr_t VTableRva = 0x75298D0;
    }
    namespace Pose {
        inline constexpr uintptr_t BaseClassRva = 0x8794AC8;
        inline constexpr uintptr_t CFrame = 0xB8;
        inline constexpr uintptr_t Creator = 0x9B58B50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8794A50;
        inline constexpr uintptr_t VTableRva = 0x7404420;
    }
    namespace PoseBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8794AC8;
        inline constexpr uintptr_t VTableRva = 0x7404688;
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
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B9C280;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89837C8;
        inline constexpr uintptr_t VTableRva = 0x75E5EB8;
    }
    namespace ProceduralModel {
        inline constexpr uintptr_t BaseClassRva = 0x87F2560;
        inline constexpr uintptr_t Creator = 0x9B9BFE0;
        inline constexpr uintptr_t Dirty = 0x37C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89835D8;
        inline constexpr uintptr_t VTableRva = 0x75E5A00;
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
        inline constexpr uintptr_t AutoLocalize = 0x13C;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ClickablePrompt = 0x13D;
        inline constexpr uintptr_t Creator = 0x9B9BAF0;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t GamepadKeyCode = 0x124;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t InputHoldBegin = 0x3B5D150;
        inline constexpr uintptr_t InputHoldEnd = 0x3B5D230;
        inline constexpr uintptr_t KeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89833F8;
        inline constexpr uintptr_t UIOffset = 0x118;
        inline constexpr uintptr_t VTableRva = 0x75E4E28;
    }
    namespace ProximityPromptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B9B8A0;
        inline constexpr uintptr_t Enabled = 0xD0;
        inline constexpr uintptr_t MaxIndicatorsVisible = 0xC8;
        inline constexpr uintptr_t MaxPromptsVisible = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983320;
        inline constexpr uintptr_t VTableRva = 0x75E4930;
    }
    namespace PyramidHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9B9B160;
        inline constexpr uintptr_t DoubleSided = 0x1A0;
        inline constexpr uintptr_t Sides = 0x198;
        inline constexpr uintptr_t Size = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F0B0;
        inline constexpr uintptr_t VTableRva = 0x75CDDF8;
    }
    namespace RBXtransport {
        inline constexpr uintptr_t AppRTTI = 0x7CE3FA0;
        inline constexpr uintptr_t ClientDestructor = 0x45EC500;
        inline constexpr uintptr_t ClientRtti = 0x7D8A2D0;
        inline constexpr uintptr_t ClientVTable = 0x76192B8;
    }
    namespace RakNet {
        inline constexpr uintptr_t Connect = 0x322BD00;
        inline constexpr uintptr_t ConvertItemEnumToString = 0x4DB1C90;
        inline constexpr uintptr_t DeallocatePacket = 0x3250670;
        inline constexpr uintptr_t Receive = 0x322FF60;
        inline constexpr uintptr_t Send = 0x322F940;
        inline constexpr uintptr_t Shutdown = 0x322BE90;
        inline constexpr uintptr_t Startup = 0x3229430;
        inline constexpr uintptr_t VTableRva = 0x75B0A90;
    }
    namespace Raycast {
        inline constexpr uintptr_t BoundDescName = 0x8;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8AD16B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t RaycastBoundFnRva = 0xA80770;
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8AD16B0;
    }
    namespace RbxAnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BEFD80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E96C0;
        inline constexpr uintptr_t VTableRva = 0x7519958;
    }
    namespace RecommendationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9C6CF00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89BBF90;
        inline constexpr uintptr_t VTableRva = 0x7676398;
    }
    namespace Reflection {
        inline constexpr uintptr_t BoundFn = 0xB0;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassDescCreatable = 0x1C4;
        inline constexpr uintptr_t CreatorTable = 0x9C04B58;
        inline constexpr uintptr_t DescName = 0x8;
        inline constexpr uintptr_t DescOwner = 0x30;
        inline constexpr uintptr_t EntryValue = 0x8;
        inline constexpr uintptr_t FuncAdjust = 0xB8;
        inline constexpr uintptr_t TableEmpty = 0x0;
        inline constexpr uintptr_t TableEnd = 0x8;
        inline constexpr uintptr_t TableStart = 0x0;
        inline constexpr uintptr_t TableStride = 0x10;
        inline constexpr uintptr_t TupleCtrlVtable = 0x7431D38;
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
        inline constexpr uintptr_t BaseClassRva = 0x8990C70;
        inline constexpr uintptr_t Creator = 0x9B9A5C0;
        inline constexpr uintptr_t FireServer = 0x3FE3B30;
        inline constexpr uintptr_t InstanceArgumentMeta0 = 0x9C04C50;
        inline constexpr uintptr_t InstanceArgumentMeta1 = 0x9B34708;
        inline constexpr uintptr_t OnClientEvent = 0x3FE2C20;
        inline constexpr uintptr_t OnServerEvent = 0x3FE2BD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991588;
        inline constexpr uintptr_t VTableRva = 0x76100B0;
    }
    namespace RemoteFunction {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B9A370;
        inline constexpr uintptr_t InvokeServer = 0x405B2D0;
        inline constexpr uintptr_t OnClientInvoke = 0x405BA20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991558;
        inline constexpr uintptr_t VTableRva = 0x760FBE0;
    }
    namespace RemoteSpy {
        inline constexpr uintptr_t RemoteEventVTableRva = 0x76100B0;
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
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B9A120;
        inline constexpr uintptr_t Description = 0xA0;
        inline constexpr uintptr_t PerfTest = 0x124;
        inline constexpr uintptr_t ShouldSkip = 0x125;
        inline constexpr uintptr_t Ticket = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877AAC0;
        inline constexpr uintptr_t VTableRva = 0x75E4368;
    }
    namespace ReplicatedFirst {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B99ED0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8983170;
        inline constexpr uintptr_t VTableRva = 0x75E3D88;
    }
    namespace ReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B864F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4260;
        inline constexpr uintptr_t VTableRva = 0x7645B90;
    }
    namespace ReverbSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCCAC0;
        inline constexpr uintptr_t Density = 0xE4;
        inline constexpr uintptr_t Diffusion = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE058;
        inline constexpr uintptr_t VTableRva = 0x76583B0;
        inline constexpr uintptr_t WetLevel = 0xF0;
    }
    namespace RigidConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B72C40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F40A8;
        inline constexpr uintptr_t VTableRva = 0x745F730;
    }
    namespace RobloxReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B862A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A4198;
        inline constexpr uintptr_t VTableRva = 0x7645660;
    }
    namespace RobloxServerStorage {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B86050;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A40C0;
        inline constexpr uintptr_t VTableRva = 0x7645140;
    }
    namespace RobloxString {
        inline constexpr uintptr_t Size = 0x10;
        inline constexpr uintptr_t SsoCapacity = 0xF;
    }
    namespace RocketPropulsion {
        inline constexpr uintptr_t Active = 0x2B8;
        inline constexpr uintptr_t BaseClassRva = 0x877B0A8;
        inline constexpr uintptr_t CartoonFactor = 0x298;
        inline constexpr uintptr_t Creator = 0x9B729A0;
        inline constexpr uintptr_t MaxSpeed = 0x29C;
        inline constexpr uintptr_t MaxThrust = 0x2A0;
        inline constexpr uintptr_t TargetRadius = 0x2A4;
        inline constexpr uintptr_t ThrustD = 0x2A8;
        inline constexpr uintptr_t ThrustP = 0x2AC;
        inline constexpr uintptr_t TurnD = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0060;
        inline constexpr uintptr_t VTableRva = 0x7633218;
    }
    namespace RodConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B72750;
        inline constexpr uintptr_t LimitAngle0 = 0x15C;
        inline constexpr uintptr_t LimitAngle1 = 0x160;
        inline constexpr uintptr_t LimitsEnabled = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3F80;
        inline constexpr uintptr_t VTableRva = 0x745EE98;
    }
    namespace RopeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B72500;
        inline constexpr uintptr_t Restitution = 0x15C;
        inline constexpr uintptr_t Thickness = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3E68;
        inline constexpr uintptr_t VTableRva = 0x745E6F8;
        inline constexpr uintptr_t WinchEnabled = 0x174;
        inline constexpr uintptr_t WinchResponsiveness = 0x168;
        inline constexpr uintptr_t WinchSpeed = 0x16C;
    }
    namespace RtMessagingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD83A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89212E0;
        inline constexpr uintptr_t VTableRva = 0x75508E8;
    }
    namespace RunService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t HeartbeatFPS = 0xC8;
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898F940;
        inline constexpr uintptr_t VTableRva = 0x760A470;
    }
    namespace RunningAverageItemDouble {
        inline constexpr uintptr_t BaseClassRva = 0x8848A28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981B18;
        inline constexpr uintptr_t VTableRva = 0x75DB7F0;
    }
    namespace RunningAverageItemInt {
        inline constexpr uintptr_t BaseClassRva = 0x8848A28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89817F8;
        inline constexpr uintptr_t VTableRva = 0x75DB570;
    }
    namespace RuntimeContentService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B98BF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990870;
        inline constexpr uintptr_t VTableRva = 0x760B890;
    }
    namespace RuntimeScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B9118;
        inline constexpr uintptr_t VTableRva = 0x74F8EE8;
    }
    namespace SafetyService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD7EF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89365A0;
        inline constexpr uintptr_t VTableRva = 0x756F380;
    }
    namespace ScreenGui {
        inline constexpr uintptr_t BaseClassRva = 0x88E5660;
        inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
        inline constexpr uintptr_t Creator = 0x9B67650;
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t Enabled = 0x260;
        inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
        inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
        inline constexpr uintptr_t ScreenInsets = 0x510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958EB8;
        inline constexpr uintptr_t VTableRva = 0x759AE28;
        inline constexpr uintptr_t ZIndexBehavior = 0x25C;
    }
    namespace ScreenshotHud {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t CloseButtonPosition = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982BF0;
        inline constexpr uintptr_t VTableRva = 0x75E2468;
    }
    namespace Script {
        inline constexpr uintptr_t BaseClassRva = 0x89309A0;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9BD7310;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t Source = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8931030;
        inline constexpr uintptr_t VTableRva = 0x75671F8;
    }
    namespace ScriptContext {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD7CA0;
        inline constexpr uintptr_t RequireBypass = 0x0;
        inline constexpr uintptr_t Resume = 0x20E9FD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89309C8;
        inline constexpr uintptr_t VTable = 0x7566198;
        inline constexpr uintptr_t VTableRva = 0x7566198;
    }
    namespace ScriptProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD7560;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8931110;
        inline constexpr uintptr_t VTableRva = 0x7567778;
    }
    namespace ScriptRegistrationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD70C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930FF8;
        inline constexpr uintptr_t VTableRva = 0x7566948;
    }
    namespace ScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B5590;
        inline constexpr uintptr_t VTableRva = 0x74F6C30;
    }
    namespace ScrollingFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t CanvasPosition = 0x73C;
        inline constexpr uintptr_t Creator = 0x9B67400;
        inline constexpr uintptr_t ScrollRate = 0x76C;
        inline constexpr uintptr_t SmoothScroll = 0x77D;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958D38;
        inline constexpr uintptr_t VTableRva = 0x7599650;
    }
    namespace Seat {
        inline constexpr uintptr_t BaseClassRva = 0x87F39B0;
        inline constexpr uintptr_t Creator = 0x9B71B70;
        inline constexpr uintptr_t Occupant = 0x200;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3DB8;
        inline constexpr uintptr_t VTableRva = 0x745DBD0;
    }
    namespace Selection {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877AA08;
        inline constexpr uintptr_t VTableRva = 0x75C39B0;
    }
    namespace SelectionBox {
        inline constexpr uintptr_t BaseClassRva = 0x8982BC0;
        inline constexpr uintptr_t Creator = 0x9B98050;
        inline constexpr uintptr_t StudioSelectionBox = 0x104;
        inline constexpr uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr uintptr_t SurfaceTransparency = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982B18;
        inline constexpr uintptr_t VTableRva = 0x75E1EB0;
    }
    namespace SelectionLasso {
        inline constexpr uintptr_t BaseClassRva = 0x8959820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982A08;
        inline constexpr uintptr_t VTableRva = 0x75E14B0;
    }
    namespace SelectionPointLasso {
        inline constexpr uintptr_t BaseClassRva = 0x8982A08;
        inline constexpr uintptr_t Creator = 0x9B978C0;
        inline constexpr uintptr_t Point = 0xF8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982940;
        inline constexpr uintptr_t VTableRva = 0x75E0AA8;
    }
    namespace SelectionSphere {
        inline constexpr uintptr_t BaseClassRva = 0x897EB98;
        inline constexpr uintptr_t Creator = 0x9B973C0;
        inline constexpr uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8982850;
        inline constexpr uintptr_t VTableRva = 0x75E00D8;
    }
    namespace SensorBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3CB8;
        inline constexpr uintptr_t VTableRva = 0x745C9B8;
    }
    namespace ServiceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8777EB8;
        inline constexpr uintptr_t VTableRva = 0x75B4D18;
    }
    namespace SessionService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B7C450;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F85B0;
        inline constexpr uintptr_t VTableRva = 0x747C248;
    }
    namespace SharedTableRegistry {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD6990;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8930EC0;
        inline constexpr uintptr_t VTableRva = 0x75666A8;
    }
    namespace Shirt {
        inline constexpr uintptr_t BaseClassRva = 0x8920FE0;
        inline constexpr uintptr_t Creator = 0x9BD64F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921008;
        inline constexpr uintptr_t VTableRva = 0x754FB00;
    }
    namespace ShirtGraphic {
        inline constexpr uintptr_t BaseClassRva = 0x8921240;
        inline constexpr uintptr_t Creator = 0x9BD6740;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921198;
        inline constexpr uintptr_t VTableRva = 0x75503E0;
    }
    namespace Signals {
        inline constexpr uintptr_t Disconnect = 0x1FD8060;
        inline constexpr uintptr_t FireMouseClick = 0xF8;
        inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
        inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
        inline constexpr uintptr_t FireRightMouseClick = 0x100;
        inline constexpr uintptr_t IsLegalSendEvent = 0x4732DE0;
    }
    namespace SkateboardController {
        inline constexpr uintptr_t BaseClassRva = 0x897DA78;
        inline constexpr uintptr_t Creator = 0x9B96830;
        inline constexpr uintptr_t Throttle = 0x104;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0440;
        inline constexpr uintptr_t VTableRva = 0x7636DE0;
    }
    namespace SkateboardPlatform {
        inline constexpr uintptr_t BaseClassRva = 0x87F39B0;
        inline constexpr uintptr_t Creator = 0x9B71630;
        inline constexpr uintptr_t Steer = 0x214;
        inline constexpr uintptr_t Throttle = 0x218;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3BB0;
        inline constexpr uintptr_t VTableRva = 0x745BF48;
    }
    namespace Skin {
        inline constexpr uintptr_t BaseClassRva = 0x8921240;
        inline constexpr uintptr_t Creator = 0x9BD62A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8921150;
        inline constexpr uintptr_t VTableRva = 0x754F860;
    }
    namespace Sky {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t CelestialBodiesShown = 0x238;
        inline constexpr uintptr_t Creator = 0x9B965E0;
        inline constexpr uintptr_t DrawAdv = 0x43058AA;
        inline constexpr uintptr_t DrawCubeCallB = 0x42FC839;
        inline constexpr uintptr_t DrawSkyEnv = 0x4304FD0;
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyThread = 0x43017A0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0A98;
        inline constexpr uintptr_t VTableRva = 0x763AC38;
    }
    namespace SlimAnimationReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B960F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89822C0;
        inline constexpr uintptr_t VTableRva = 0x75DE2A0;
    }
    namespace SlimContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E8948;
        inline constexpr uintptr_t Creator = 0x9BEF690;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E8A20;
        inline constexpr uintptr_t VTableRva = 0x75188B8;
    }
    namespace SlimReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B95C50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89820C8;
        inline constexpr uintptr_t VTableRva = 0x75DD8C8;
    }
    namespace Smoke {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9B957B0;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t Opacity = 0xB4;
        inline constexpr uintptr_t Size = 0xBC;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0A28;
        inline constexpr uintptr_t VTableRva = 0x763A4F0;
    }
    namespace SmoothClusterGeometry {
        inline constexpr uintptr_t GridOld = 0x48;
        inline constexpr uintptr_t RegionCount = 0xB8;
        inline constexpr uintptr_t Regions = 0xB0;
    }
    namespace Snap {
        inline constexpr uintptr_t BaseClassRva = 0x87F5BD8;
        inline constexpr uintptr_t Creator = 0x9B71180;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F5B90;
        inline constexpr uintptr_t VTableRva = 0x7470018;
    }
    namespace SocialService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B95310;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89913D8;
        inline constexpr uintptr_t VTableRva = 0x760ED18;
    }
    namespace SolidModelContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E8948;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DDB0;
        inline constexpr uintptr_t VTableRva = 0x75C5EE8;
    }
    namespace Sound {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCC370;
        inline constexpr uintptr_t IsPlaying = 0x118;
        inline constexpr uintptr_t LoopRegion = 0xE8;
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t MinDistance = 0x104;
        inline constexpr uintptr_t PlaybackRegion = 0xF0;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t Playing = 0x118;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t RollOffMode = 0x108;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t TimePositionReplicator = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AD948;
        inline constexpr uintptr_t VTableRva = 0x76571C0;
        inline constexpr uintptr_t Volume = 0x110;
    }
    namespace SoundGroup {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCC620;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AE298;
        inline constexpr uintptr_t VTableRva = 0x765BA90;
    }
    namespace SoundService {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B94DF0;
        inline constexpr uintptr_t DiffractionEnabled = 0x161;
        inline constexpr uintptr_t DistanceFactor = 0x14C;
        inline constexpr uintptr_t DopplerScale = 0x150;
        inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
        inline constexpr uintptr_t ListenerCFrame = 0x108;
        inline constexpr uintptr_t OcclusionEnabled = 0x163;
        inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
        inline constexpr uintptr_t ReverbEnabled = 0x165;
        inline constexpr uintptr_t RolloffScale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89AD6F8;
        inline constexpr uintptr_t VTableRva = 0x7656B00;
    }
    namespace Sparkles {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B94BA0;
        inline constexpr uintptr_t Enabled = 0xB4;
        inline constexpr uintptr_t SparkleColor = 0xA0;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981BF8;
        inline constexpr uintptr_t VTableRva = 0x75DC6F8;
    }
    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1D8;
        inline constexpr uintptr_t BaseClassRva = 0x87F39B0;
        inline constexpr uintptr_t Creator = 0x9B70F30;
        inline constexpr uintptr_t Duration = 0x1D0;
        inline constexpr uintptr_t Enabled = 0x174;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F39F8;
        inline constexpr uintptr_t VTableRva = 0x7459A30;
    }
    namespace SpawnerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3850;
        inline constexpr uintptr_t VTableRva = 0x7459EB8;
    }
    namespace SpecialMesh {
        inline constexpr uintptr_t BaseClassRva = 0x899BD88;
        inline constexpr uintptr_t Creator = 0x9B7F090;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TextureId = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899BE80;
        inline constexpr uintptr_t VTableRva = 0x761F738;
    }
    namespace SphereHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9B946F0;
        inline constexpr uintptr_t DoubleSided = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F0E8;
        inline constexpr uintptr_t VTableRva = 0x75CC660;
    }
    namespace SpotLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0870;
        inline constexpr uintptr_t Creator = 0x9B944A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0980;
        inline constexpr uintptr_t VTableRva = 0x7639838;
    }
    namespace SpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B70CE0;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t FreeLength = 0x160;
        inline constexpr uintptr_t MaxLength = 0x168;
        inline constexpr uintptr_t MinLength = 0x16C;
        inline constexpr uintptr_t Stiffness = 0x174;
        inline constexpr uintptr_t Thickness = 0x178;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F37C8;
        inline constexpr uintptr_t VTableRva = 0x7458B10;
    }
    namespace StarterCharacterScripts {
        inline constexpr uintptr_t BaseClassRva = 0x89A30B8;
        inline constexpr uintptr_t Creator = 0x9B8ADE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A2FE8;
        inline constexpr uintptr_t VTableRva = 0x7641A28;
    }
    namespace StarterGear {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B94000;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A01C0;
        inline constexpr uintptr_t VTableRva = 0x7634D10;
    }
    namespace StarterGui {
        inline constexpr uintptr_t BaseClassRva = 0x8958AF8;
        inline constexpr uintptr_t ProcessUserInput = 0x184;
        inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958C40;
        inline constexpr uintptr_t VTableRva = 0x7598D50;
    }
    namespace StarterPack {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0270;
        inline constexpr uintptr_t VTableRva = 0x76353E0;
    }
    namespace StarterPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t CameraMaxZoomDistance = 0xC4;
        inline constexpr uintptr_t CharacterJumpHeight = 0xD0;
        inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xD8;
        inline constexpr uintptr_t CharacterWalkSpeed = 0xDC;
        inline constexpr uintptr_t Creator = 0x9B84AD0;
        inline constexpr uintptr_t LoadCharacterAppearance = 0x11F;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A3240;
        inline constexpr uintptr_t UserEmotesEnabled = 0x120;
        inline constexpr uintptr_t VTableRva = 0x7642530;
    }
    namespace StarterPlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B82F90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A30B8;
        inline constexpr uintptr_t VTableRva = 0x7641C90;
    }
    namespace StateMachineTransitionDefinition {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B581B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8792C88;
        inline constexpr uintptr_t VTableRva = 0x7402440;
    }
    namespace Stats {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981A60;
        inline constexpr uintptr_t VTableRva = 0x75DB088;
    }
    namespace StatsItem {
        inline constexpr uintptr_t BaseClassRva = 0x8848A28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898A4E8;
        inline constexpr uintptr_t VTableRva = 0x7602480;
        inline constexpr uintptr_t Value = 0x98;
    }
    namespace Status {
        inline constexpr uintptr_t BaseClassRva = 0x87F2560;
        inline constexpr uintptr_t Creator = 0x9BD5E00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920E50;
        inline constexpr uintptr_t VTableRva = 0x754DE88;
    }
    namespace StringValue {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC8B80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5D30;
        inline constexpr uintptr_t VTableRva = 0x764BFD0;
    }
    namespace StudioData {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B93690;
        inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981628;
        inline constexpr uintptr_t VTableRva = 0x75D9C20;
    }
    namespace StyleDerive {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BF86C0;
        inline constexpr uintptr_t Index = 0xB0;
        inline constexpr uintptr_t Priority = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8915998;
        inline constexpr uintptr_t VTableRva = 0x753A070;
    }
    namespace StyleLink {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BF8420;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89158D8;
        inline constexpr uintptr_t VTableRva = 0x7539B90;
    }
    namespace StyleQuery {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B66F00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958840;
        inline constexpr uintptr_t VTableRva = 0x7597568;
    }
    namespace StyleRule {
        inline constexpr uintptr_t BaseClassRva = 0x89157B8;
        inline constexpr uintptr_t Creator = 0x9BF81D0;
        inline constexpr uintptr_t Index = 0x158;
        inline constexpr uintptr_t Priority = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8915848;
        inline constexpr uintptr_t VTableRva = 0x75396A0;
    }
    namespace StyleSheet {
        inline constexpr uintptr_t BaseClassRva = 0x89157B8;
        inline constexpr uintptr_t Creator = 0x9BF7F80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8915670;
        inline constexpr uintptr_t VTableRva = 0x7539190;
    }
    namespace StylingService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BF7D10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89155A0;
        inline constexpr uintptr_t VTableRva = 0x7538C78;
    }
    namespace SunRaysEffect {
        inline constexpr uintptr_t BaseClassRva = 0x897E698;
        inline constexpr uintptr_t Creator = 0x9B7DBC0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E590;
        inline constexpr uintptr_t VTableRva = 0x75C98C8;
    }
    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9B93440;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897DF20;
        inline constexpr uintptr_t VTableRva = 0x75C6888;
    }
    namespace SurfaceGui {
        inline constexpr uintptr_t BaseClassRva = 0x88E56E8;
        inline constexpr uintptr_t ClipsDescendants = 0x635;
        inline constexpr uintptr_t Creator = 0x9B66A10;
        inline constexpr uintptr_t MaxDistance = 0x61C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89569D0;
        inline constexpr uintptr_t VTableRva = 0x758A5C8;
        inline constexpr uintptr_t ZOffset = 0x630;
    }
    namespace SurfaceGuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x88E5660;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88E56E8;
        inline constexpr uintptr_t VTableRva = 0x7597000;
    }
    namespace SurfaceLight {
        inline constexpr uintptr_t BaseClassRva = 0x89A0870;
        inline constexpr uintptr_t Creator = 0x9B931F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A07C8;
        inline constexpr uintptr_t VTableRva = 0x7639AA0;
    }
    namespace SwimController {
        inline constexpr uintptr_t BaseClassRva = 0x87F3688;
        inline constexpr uintptr_t Creator = 0x9B70A90;
        inline constexpr uintptr_t PitchMaxTorque = 0xCC;
        inline constexpr uintptr_t PitchSpeedFactor = 0xD0;
        inline constexpr uintptr_t RollSpeedFactor = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3608;
        inline constexpr uintptr_t VTableRva = 0x7458048;
    }
    namespace Task {
        inline constexpr uintptr_t Desynchronize = 0x21AAFE0;
        inline constexpr uintptr_t Synchronize = 0x21AAAA0;
        inline constexpr uintptr_t Wait = 0x21AC9F0;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t Creator = 0x9B92D40;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0xB0;
        inline constexpr uintptr_t Pointer = 0x9C22AF8;
    }
    namespace Team {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t BrickColor = 0xA0;
        inline constexpr uintptr_t Creator = 0x9B928A0;
        inline constexpr uintptr_t Score = 0x9C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CFC8;
        inline constexpr uintptr_t VTableRva = 0x75C3228;
    }
    namespace Teams {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B92650;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897CA60;
        inline constexpr uintptr_t VTableRva = 0x75C2058;
    }
    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t EntryStride = 0x88;
    }
    namespace TelemetryService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CB1820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89D4330;
        inline constexpr uintptr_t VTableRva = 0x7690F38;
    }
    namespace TeleportOptions {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B921A0;
        inline constexpr uintptr_t ForcePublicServer = 0x118;
        inline constexpr uintptr_t ShouldReserveServer = 0x119;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8845930;
        inline constexpr uintptr_t VTableRva = 0x74AB928;
    }
    namespace TeleportService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t CustomizedTeleportUI = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990B90;
        inline constexpr uintptr_t VTableRva = 0x760CF58;
    }
    namespace TemporaryCageMeshProvider {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920DB8;
        inline constexpr uintptr_t VTableRva = 0x754DAE8;
    }
    namespace Terrain {
        inline constexpr uintptr_t BaseClassRva = 0x87F2E98;
        inline constexpr uintptr_t Creator = 0x9B8A4A0;
        inline constexpr uintptr_t Decoration = 0x230;
        inline constexpr uintptr_t ExpandedTerrainResolved = 0x231;
        inline constexpr uintptr_t GrassLength = 0x218;
        inline constexpr uintptr_t MaterialColors = 0x4E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8990A60;
        inline constexpr uintptr_t VTableRva = 0x760CAE0;
        inline constexpr uintptr_t WaterColor = 0x208;
        inline constexpr uintptr_t WaterReflectance = 0x220;
        inline constexpr uintptr_t WaterTransparency = 0x224;
        inline constexpr uintptr_t WaterWaveSize = 0x228;
        inline constexpr uintptr_t WaterWaveSpeed = 0x22C;
    }
    namespace TerrainDetail {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9B8AB90;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t EmissiveStrength = 0x1CC;
        inline constexpr uintptr_t EmissiveTint = 0x1C0;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x1D8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FDF0;
        inline constexpr uintptr_t VTableRva = 0x75D1CC8;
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
        inline constexpr uintptr_t SharedRowsRva = 0x97DFCF0;
    }
    namespace TerrainRegion {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B8A000;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897FD70;
        inline constexpr uintptr_t VTableRva = 0x75D1578;
    }
    namespace TestService {
        inline constexpr uintptr_t AutoRuns = 0xF8;
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B90A10;
        inline constexpr uintptr_t ErrorCount = 0xE8;
        inline constexpr uintptr_t IsSleepAllowed = 0x27E01DBB;
        inline constexpr uintptr_t NumberOfPlayers = 0xEC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8991328;
        inline constexpr uintptr_t VTableRva = 0x760E718;
        inline constexpr uintptr_t WarnCount = 0xF4;
    }
    namespace TextBox {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Confidential = 0xB59;
        inline constexpr uintptr_t ContentText = 0xA30;
        inline constexpr uintptr_t Creator = 0x9B667C0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89569A8;
        inline constexpr uintptr_t VTableRva = 0x7589828;
    }
    namespace TextBoxService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B90570;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980CB0;
        inline constexpr uintptr_t VTableRva = 0x75D7070;
    }
    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t BaseClassRva = 0x8958670;
        inline constexpr uintptr_t Confidential = 0xDA4;
        inline constexpr uintptr_t ContentText = 0xCB8;
        inline constexpr uintptr_t Creator = 0x9B66570;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x89587C8;
        inline constexpr uintptr_t VTableRva = 0x7595F10;
    }
    namespace TextChannel {
        inline constexpr uintptr_t AddPlayersOnJoin = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD56B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C35C8;
        inline constexpr uintptr_t VTableRva = 0x76821C8;
    }
    namespace TextChannelWindow {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Creator = 0x9BD5410;
        inline constexpr uintptr_t IsRendering = 0x678;
        inline constexpr uintptr_t ShowAvatars = 0x679;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3568;
        inline constexpr uintptr_t VTableRva = 0x76816B8;
    }
    namespace TextChatCommand {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD51C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3420;
        inline constexpr uintptr_t VTableRva = 0x7681320;
    }
    namespace TextChatConfigurations {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD4F70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88B31A0;
        inline constexpr uintptr_t VTableRva = 0x74F4E78;
    }
    namespace TextChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t CreateDefaultTextChannels = 0x1EC;
        inline constexpr uintptr_t Creator = 0x9BD4740;
        inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ED;
        inline constexpr uintptr_t IsLegacyChatDisabled = 0x1EE;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C28B0;
        inline constexpr uintptr_t VTableRva = 0x767E408;
    }
    namespace TextGenerator {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B900D0;
        inline constexpr uintptr_t Seed = 0xB8;
        inline constexpr uintptr_t Temperature = 0xBC;
        inline constexpr uintptr_t TopP = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980B50;
        inline constexpr uintptr_t VTableRva = 0x75D6908;
    }
    namespace TextLabel {
        inline constexpr uintptr_t BaseClassRva = 0x8956AB0;
        inline constexpr uintptr_t Confidential = 0xB24;
        inline constexpr uintptr_t ContentText = 0xA38;
        inline constexpr uintptr_t Creator = 0x9B65E30;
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
        inline constexpr uintptr_t TextWrapped = 0xB28;
        inline constexpr uintptr_t TextXAlignment = 0xB1C;
        inline constexpr uintptr_t TextYAlignment = 0xB20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956B50;
        inline constexpr uintptr_t VTableRva = 0x758BA50;
    }
    namespace TextService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958118;
        inline constexpr uintptr_t VTableRva = 0x7594DB0;
    }
    namespace TextSource {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t CanSend = 0xE0;
        inline constexpr uintptr_t Creator = 0x9BD44F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877AA68;
        inline constexpr uintptr_t UserId = 0xD8;
        inline constexpr uintptr_t VTableRva = 0x767D750;
    }
    namespace Texture {
        inline constexpr uintptr_t BaseClassRva = 0x89A0550;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Creator = 0x9B8FE80;
        inline constexpr uintptr_t OffsetStudsV = 0x2DC;
        inline constexpr uintptr_t StudsPerTileU = 0x2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A05F0;
        inline constexpr uintptr_t VTableRva = 0x7637DB8;
    }
    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
        inline constexpr uintptr_t Texture_Texture = 0x1C8;
    }
    namespace ThirdPartyUserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t HasActiveUser = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899B740;
        inline constexpr uintptr_t VTableRva = 0x761C7D0;
    }
    namespace TimerService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B8F9D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E0D8;
        inline constexpr uintptr_t VTableRva = 0x75C7958;
    }
    namespace Tool {
        inline constexpr uintptr_t Activate = 0x3A58D20;
        inline constexpr uintptr_t BaseClassRva = 0x88883E0;
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Creator = 0x9B8F760;
        inline constexpr uintptr_t Deactivate = 0x3A58DD0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x4A4;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t TextureId = 0x358;
        inline constexpr uintptr_t Tooltip = 0x460;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897E010;
        inline constexpr uintptr_t VTableRva = 0x75C73C0;
    }
    namespace Torque {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B70840;
        inline constexpr uintptr_t Torque = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3578;
        inline constexpr uintptr_t VTableRva = 0x7457618;
    }
    namespace TorsionSpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B705F0;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t MaxAngle = 0x160;
        inline constexpr uintptr_t Radius = 0x168;
        inline constexpr uintptr_t Restitution = 0x16C;
        inline constexpr uintptr_t Stiffness = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F34B0;
        inline constexpr uintptr_t VTableRva = 0x7457238;
    }
    namespace TotalCountTimeIntervalItem {
        inline constexpr uintptr_t BaseClassRva = 0x8848A28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8981918;
        inline constexpr uintptr_t VTableRva = 0x75DB2F0;
    }
    namespace TouchInputService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D898;
        inline constexpr uintptr_t VTableRva = 0x7624C48;
    }
    namespace TouchTransmitter {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B8F2C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D3A8;
        inline constexpr uintptr_t VTableRva = 0x7623F30;
    }
    namespace TraceRouteService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9C6EC10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89BA8F0;
        inline constexpr uintptr_t VTableRva = 0x7674B70;
    }
    namespace TrackerLodController {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920AE8;
        inline constexpr uintptr_t VTableRva = 0x754D5F0;
    }
    namespace Trail {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Color = 0x120;
        inline constexpr uintptr_t Creator = 0x9B82C20;
        inline constexpr uintptr_t FaceCamera = 0x1CD;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A06E8;
        inline constexpr uintptr_t VTableRva = 0x7638680;
        inline constexpr uintptr_t WidthScale = 0xE0;
    }
    namespace TremoloSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x89ADE60;
        inline constexpr uintptr_t Creator = 0x9BCBED0;
        inline constexpr uintptr_t Duty = 0xE4;
        inline constexpr uintptr_t Frequency = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89ADE98;
        inline constexpr uintptr_t VTableRva = 0x76580B8;
    }
    namespace TriangleMesh {
        inline constexpr uintptr_t Data = 0x20;
    }
    namespace TriangleMeshData {
        inline constexpr uintptr_t CompoundShape = 0x0;
    }
    namespace TriangleMeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x87F2E98;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3380;
        inline constexpr uintptr_t VTableRva = 0x7456938;
    }
    namespace Tuple {
        inline constexpr uintptr_t Size = 0x30;
    }
    namespace TweenService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89C3720;
        inline constexpr uintptr_t VTableRva = 0x7682C68;
    }
    namespace UIAspectRatioConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957670;
        inline constexpr uintptr_t Creator = 0x9B65940;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8958080;
        inline constexpr uintptr_t VTableRva = 0x7594160;
    }
    namespace UIBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89574F0;
        inline constexpr uintptr_t VTableRva = 0x7593C50;
    }
    namespace UIBlur {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B65490;
        inline constexpr uintptr_t Enabled = 0xC4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957F78;
        inline constexpr uintptr_t VTableRva = 0x7593770;
    }
    namespace UIComponent {
        inline constexpr uintptr_t BaseClassRva = 0x89574F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957738;
        inline constexpr uintptr_t VTableRva = 0x7593280;
    }
    namespace UIConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957670;
        inline constexpr uintptr_t VTableRva = 0x7592D98;
    }
    namespace UICorner {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t CornerRadius = 0x0;
        inline constexpr uintptr_t Creator = 0x9B64D80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957F50;
        inline constexpr uintptr_t VTableRva = 0x75928A8;
    }
    namespace UIDragDetector {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B64A90;
        inline constexpr uintptr_t DragAxis = 0x190;
        inline constexpr uintptr_t DragRotation = 0x1A0;
        inline constexpr uintptr_t DragUDim2 = 0x150;
        inline constexpr uintptr_t Enabled = 0x1C0;
        inline constexpr uintptr_t MaxDragAngle = 0x1AC;
        inline constexpr uintptr_t MaxDragTranslation = 0x160;
        inline constexpr uintptr_t MinDragAngle = 0x1B0;
        inline constexpr uintptr_t MinDragTranslation = 0x170;
        inline constexpr uintptr_t Selectable = 0x1C1;
        inline constexpr uintptr_t SelectionModeDragSpeed = 0x180;
        inline constexpr uintptr_t SelectionModeRotateSpeed = 0x1B8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B3FF8;
        inline constexpr uintptr_t VTableRva = 0x766AB28;
    }
    namespace UIDragDetectorService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B64840;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89B3E38;
        inline constexpr uintptr_t VTableRva = 0x766A768;
    }
    namespace UIFlexItem {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B645F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957E58;
        inline constexpr uintptr_t VTableRva = 0x75923A8;
    }
    namespace UIGradient {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B643A0;
        inline constexpr uintptr_t Enabled = 0x140;
        inline constexpr uintptr_t Offset = 0x128;
        inline constexpr uintptr_t Rotation = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957E00;
        inline constexpr uintptr_t VTableRva = 0x7591EB8;
    }
    namespace UIGridLayout {
        inline constexpr uintptr_t BaseClassRva = 0x89577F0;
        inline constexpr uintptr_t CellPadding = 0x148;
        inline constexpr uintptr_t CellSize = 0x158;
        inline constexpr uintptr_t Creator = 0x9B64150;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957D88;
        inline constexpr uintptr_t VTableRva = 0x75919B8;
    }
    namespace UIGridStyleLayout {
        inline constexpr uintptr_t BaseClassRva = 0x89578F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89577F0;
        inline constexpr uintptr_t VTableRva = 0x7591478;
    }
    namespace UILayout {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89578F0;
        inline constexpr uintptr_t VTableRva = 0x75A5D68;
    }
    namespace UIListLayout {
        inline constexpr uintptr_t BaseClassRva = 0x89577F0;
        inline constexpr uintptr_t Creator = 0x9B63A60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957D08;
        inline constexpr uintptr_t VTableRva = 0x7590CC0;
    }
    namespace UIPadding {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B63810;
        inline constexpr uintptr_t PaddingLeft = 0xB8;
        inline constexpr uintptr_t PaddingRight = 0xC0;
        inline constexpr uintptr_t PaddingTop = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957C38;
        inline constexpr uintptr_t VTableRva = 0x7590798;
    }
    namespace UIPageLayout {
        inline constexpr uintptr_t Animated = 0x164;
        inline constexpr uintptr_t BaseClassRva = 0x89577F0;
        inline constexpr uintptr_t Circular = 0x165;
        inline constexpr uintptr_t Creator = 0x9B63570;
        inline constexpr uintptr_t TouchInputEnabled = 0x168;
        inline constexpr uintptr_t TweenTime = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957BE8;
        inline constexpr uintptr_t VTableRva = 0x7590510;
    }
    namespace UIScale {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B63320;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957B38;
        inline constexpr uintptr_t VTableRva = 0x758FD78;
    }
    namespace UIShadow {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t Creator = 0x9B630D0;
        inline constexpr uintptr_t Inset = 0xF1;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957A18;
        inline constexpr uintptr_t VTableRva = 0x758FB00;
    }
    namespace UISizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957670;
        inline constexpr uintptr_t Creator = 0x9B62E80;
        inline constexpr uintptr_t MaxSize = 0xB8;
        inline constexpr uintptr_t MinSize = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957990;
        inline constexpr uintptr_t VTableRva = 0x758F380;
    }
    namespace UIStroke {
        inline constexpr uintptr_t BaseClassRva = 0x8957738;
        inline constexpr uintptr_t BorderOffset = 0xC4;
        inline constexpr uintptr_t Creator = 0x9B62C30;
        inline constexpr uintptr_t Enabled = 0xE8;
        inline constexpr uintptr_t Transparency = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957918;
        inline constexpr uintptr_t VTableRva = 0x758F0F0;
        inline constexpr uintptr_t ZIndex = 0xE4;
    }
    namespace UITableLayout {
        inline constexpr uintptr_t BaseClassRva = 0x89577F0;
        inline constexpr uintptr_t Creator = 0x9B629E0;
        inline constexpr uintptr_t FillEmptySpaceColumns = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957760;
        inline constexpr uintptr_t VTableRva = 0x758EBB0;
    }
    namespace UITextSizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8957670;
        inline constexpr uintptr_t Creator = 0x9B62790;
        inline constexpr uintptr_t MinTextSize = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8957640;
        inline constexpr uintptr_t VTableRva = 0x758E660;
    }
    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
        inline constexpr uintptr_t BaseClassRva = 0x87F5100;
        inline constexpr uintptr_t Creator = 0x9B7EE40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F4FE8;
        inline constexpr uintptr_t VTableRva = 0x7466040;
    }
    namespace UniversalConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B6FF00;
        inline constexpr uintptr_t LimitsEnabled = 0x164;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3280;
        inline constexpr uintptr_t VTableRva = 0x7455520;
    }
    namespace UserInputService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t BottomBarSize = 0xB0;
        inline constexpr uintptr_t Creator = 0x9B80EC0;
        inline constexpr uintptr_t LegacyInputEventsEnabled = 0xD8;
        inline constexpr uintptr_t NavBarSize = 0xB8;
        inline constexpr uintptr_t RightBarSize = 0xC0;
        inline constexpr uintptr_t StatusBarSize = 0xC8;
        inline constexpr uintptr_t TouchScreenEnabled = 0xDB;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899D208;
        inline constexpr uintptr_t VTableRva = 0x7623040;
        inline constexpr uintptr_t WindowInputState = 0x290;
    }
    namespace UserService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B8DF80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980878;
        inline constexpr uintptr_t VTableRva = 0x75D5790;
    }
    namespace VRService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B8BF00;
        inline constexpr uintptr_t PointerHitCFrame = 0xD0;
        inline constexpr uintptr_t QuestASWState = 0x11F;
        inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897EA90;
        inline constexpr uintptr_t VRDeviceAvailable = 0x120;
        inline constexpr uintptr_t VRDeviceName = 0xB0;
        inline constexpr uintptr_t VREnabled = 0x121;
        inline constexpr uintptr_t VTableRva = 0x75CB5E8;
    }
    namespace Value {
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace ValueBase {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8836310;
        inline constexpr uintptr_t VTableRva = 0x74A3930;
    }
    namespace Variant {
        inline constexpr uintptr_t MgrBool = 0x9B344E8;
        inline constexpr uintptr_t MgrDouble = 0x9B34898;
        inline constexpr uintptr_t MgrInstance = 0x9B34708;
        inline constexpr uintptr_t MgrString = 0x9B34330;
        inline constexpr uintptr_t MgrVector3 = 0x9B34A50;
        inline constexpr uintptr_t Size = 0x50;
        inline constexpr uintptr_t Storage = 0x10;
        inline constexpr uintptr_t Type = 0x0;
        inline constexpr uintptr_t TypeBool = 0x9C04D90;
        inline constexpr uintptr_t TypeDouble = 0x9C04ED0;
        inline constexpr uintptr_t TypeInstance = 0x9C04C50;
        inline constexpr uintptr_t TypeString = 0x9C04F20;
        inline constexpr uintptr_t TypeVector3 = 0x9C04F70;
    }
    namespace Vector3Value {
        inline constexpr uintptr_t BaseClassRva = 0x8836310;
        inline constexpr uintptr_t Creator = 0x9BC8930;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A5CB0;
        inline constexpr uintptr_t VTableRva = 0x764B888;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace VectorForce {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
        inline constexpr uintptr_t BaseClassRva = 0x87F31B0;
        inline constexpr uintptr_t Creator = 0x9B6FCB0;
        inline constexpr uintptr_t Force = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F3110;
        inline constexpr uintptr_t VTableRva = 0x74551A8;
    }
    namespace VehicleSeat {
        inline constexpr uintptr_t BaseClassRva = 0x87F2E98;
        inline constexpr uintptr_t Creator = 0x9B6FA10;
        inline constexpr uintptr_t Disabled = 0x21C;
        inline constexpr uintptr_t HeadsUpDisplay = 0x21D;
        inline constexpr uintptr_t MaxSpeed = 0x208;
        inline constexpr uintptr_t SteerFloat = 0x20C;
        inline constexpr uintptr_t ThrottleFloat = 0x210;
        inline constexpr uintptr_t Torque = 0x214;
        inline constexpr uintptr_t TurnSpeed = 0x218;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2CC8;
        inline constexpr uintptr_t VTableRva = 0x74547D8;
    }
    namespace VideoCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BCB7E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6E90;
        inline constexpr uintptr_t VTableRva = 0x7651108;
    }
    namespace VideoDisplay {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Creator = 0x9BCB340;
        inline constexpr uintptr_t TileSize = 0x728;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895E220;
        inline constexpr uintptr_t VTableRva = 0x75AADE8;
        inline constexpr uintptr_t VideoTransparency = 0x75C;
    }
    namespace VideoFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t Creator = 0x9BCB0F0;
        inline constexpr uintptr_t Looped = 0x6E0;
        inline constexpr uintptr_t RollOffMaxDistance = 0x6D0;
        inline constexpr uintptr_t RollOffMinDistance = 0x6D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A6AD0;
        inline constexpr uintptr_t VTableRva = 0x7650308;
        inline constexpr uintptr_t VideoContent = 0x668;
        inline constexpr uintptr_t Volume = 0x6DC;
    }
    namespace VideoPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BCAEA0;
        inline constexpr uintptr_t TimePosition = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895DFE0;
        inline constexpr uintptr_t VTableRva = 0x75AA850;
        inline constexpr uintptr_t VideoContent = 0x120;
        inline constexpr uintptr_t Volume = 0x184;
    }
    namespace VideoScreenCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BCAA00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x895DBF8;
        inline constexpr uintptr_t VTableRva = 0x75A9878;
    }
    namespace VideoService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BCA790;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A65C8;
        inline constexpr uintptr_t VTableRva = 0x764FAF8;
    }
    namespace ViewportFrame {
        inline constexpr uintptr_t BaseClassRva = 0x89568E0;
        inline constexpr uintptr_t CameraCFrame = 0x678;
        inline constexpr uintptr_t CameraFieldOfView = 0x6D8;
        inline constexpr uintptr_t Creator = 0x9B624F0;
        inline constexpr uintptr_t CurrentCamera = 0x4A0;
        inline constexpr uintptr_t IsMirrored = 0x6E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8956C48;
        inline constexpr uintptr_t VTableRva = 0x758C5B0;
    }
    namespace Visit {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B8CCE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8980250;
        inline constexpr uintptr_t VTableRva = 0x75D38B0;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t EntityManager = 0x790;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8E878F8;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t SceneUpdater = 0xB40;
        inline constexpr uintptr_t ShaderList = 0x80;
        inline constexpr uintptr_t ShaderManager = 0xBB8;
        inline constexpr uintptr_t ShaderProgram = 0x28;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }
    namespace VisualizationModeCategory {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B8CA90;
        inline constexpr uintptr_t Enabled = 0xB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89801C0;
        inline constexpr uintptr_t VTableRva = 0x75D33E0;
    }
    namespace VoiceChatInternal {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9CD3900;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89DC7B0;
        inline constexpr uintptr_t VTableRva = 0x76967E0;
    }
    namespace VoiceChatService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9B8C3A0;
        inline constexpr uintptr_t EnableDefaultVoice = 0x1EC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89DB7E8;
        inline constexpr uintptr_t UseNewAudioApi = 0x1ED;
        inline constexpr uintptr_t UseNewControlPaths = 0x1EE;
        inline constexpr uintptr_t UseNewJoinFlow = 0x1EF;
        inline constexpr uintptr_t UseStreamSwitching = 0x1F0;
        inline constexpr uintptr_t VTableRva = 0x7695A30;
        inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1F1;
        inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1F2;
    }
    namespace WebViewService {
        inline constexpr uintptr_t BaseClassRva = 0x87A4718;
        inline constexpr uintptr_t Creator = 0x9BD4020;
        inline constexpr uintptr_t TypeDescriptorRva = 0x899E898;
        inline constexpr uintptr_t VTableRva = 0x7629D08;
    }
    namespace Weld {
        inline constexpr uintptr_t BaseClassRva = 0x87F5BD8;
        inline constexpr uintptr_t Creator = 0x9B6F030;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F57D0;
        inline constexpr uintptr_t VTableRva = 0x746FD00;
    }
    namespace WeldConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B6F280;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2820;
        inline constexpr uintptr_t VTableRva = 0x7452B98;
    }
    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40;
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }
    namespace Wire {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9B8B320;
        inline constexpr uintptr_t SourceName = 0xA0;
        inline constexpr uintptr_t TargetName = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89A0758;
        inline constexpr uintptr_t VTableRva = 0x7638E48;
    }
    namespace WireframeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x897EB68;
        inline constexpr uintptr_t Creator = 0x9B8B5C0;
        inline constexpr uintptr_t Scale = 0x198;
        inline constexpr uintptr_t Thickness = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x897F258;
        inline constexpr uintptr_t VTableRva = 0x75CD058;
    }
    namespace Workspace {
        inline constexpr uintptr_t BaseClassRva = 0x87F24C8;
        inline constexpr uintptr_t CurrentCamera = 0x4D0;
        inline constexpr uintptr_t DistributedGameTime = 0x4F0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA28;
        inline constexpr uintptr_t TypeDescriptorRva = 0x898F6D8;
        inline constexpr uintptr_t VTableRva = 0x76094D0;
        inline constexpr uintptr_t World = 0x430;
    }
    namespace World {
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28C;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t worldStepsPerSec = 0x8F8;
    }
    namespace WorldModel {
        inline constexpr uintptr_t BaseClassRva = 0x87F24C8;
        inline constexpr uintptr_t Creator = 0x9B6EDE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F2790;
        inline constexpr uintptr_t VTableRva = 0x7452478;
    }
    namespace WorldRoot {
        inline constexpr uintptr_t BaseClassRva = 0x87F2560;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8AD16B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87F24C8;
        inline constexpr uintptr_t VTableRva = 0x7451B40;
        inline constexpr uintptr_t VbPtr = 0xA0;
    }
    namespace WrapContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x88E8948;
        inline constexpr uintptr_t Creator = 0x9BD3DD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89207B0;
        inline constexpr uintptr_t VTableRva = 0x754CD50;
    }
    namespace WrapLayer {
        inline constexpr uintptr_t BaseClassRva = 0x891ED98;
        inline constexpr uintptr_t Color = 0x3F8;
        inline constexpr uintptr_t Creator = 0x9BD3930;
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
        inline constexpr uintptr_t TargetShaping = 0x56362141;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89205F0;
        inline constexpr uintptr_t VTableRva = 0x754C118;
    }
    namespace WrapTarget {
        inline constexpr uintptr_t BaseClassRva = 0x891ED98;
        inline constexpr uintptr_t Color = 0x2A8;
        inline constexpr uintptr_t Creator = 0x9BD36C0;
        inline constexpr uintptr_t Stiffness = 0x2B8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8920400;
        inline constexpr uintptr_t VTableRva = 0x754B7F0;
    }
    namespace WrapTextureTransfer {
        inline constexpr uintptr_t BaseClassRva = 0x8774378;
        inline constexpr uintptr_t Creator = 0x9BD3470;
        inline constexpr uintptr_t TypeDescriptorRva = 0x89202F8;
        inline constexpr uintptr_t UVMaxBound = 0xC8;
        inline constexpr uintptr_t UVMinBound = 0xD0;
        inline constexpr uintptr_t VTableRva = 0x754B1E0;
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
