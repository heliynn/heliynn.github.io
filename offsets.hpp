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
        inline constexpr uintptr_t BaseClassRva = 0x88070C0;
        inline constexpr uintptr_t Creator = 0x9A47D00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88071C0;
        inline constexpr uintptr_t VTableRva = 0x748A938;
    }
    namespace AccessoryDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A7B4A0;
        inline constexpr uintptr_t IsLayered = 0xE0;
        inline constexpr uintptr_t Order = 0xD8;
        inline constexpr uintptr_t Puffiness = 0xDC;
        inline constexpr uintptr_t Scale = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B16F8;
        inline constexpr uintptr_t VTableRva = 0x741E5D8;
    }
    namespace Accoutrement {
        inline constexpr uintptr_t AttachmentPoint = 0xA0;
        inline constexpr uintptr_t BackendAccoutrementState = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A47AB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88070C0;
        inline constexpr uintptr_t VTableRva = 0x748ABD8;
    }
    namespace AchievementService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7B250;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B730;
        inline constexpr uintptr_t VTableRva = 0x749CCA8;
    }
    namespace AdPlacement {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A7C810;
        inline constexpr uintptr_t PlacementId = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8773FA8;
        inline constexpr uintptr_t VTableRva = 0x73DCC90;
        inline constexpr uintptr_t Visible = 0x124;
    }
    namespace AdService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7C370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8773D40;
        inline constexpr uintptr_t VTableRva = 0x73DC170;
    }
    namespace AirController {
        inline constexpr uintptr_t BalanceSpeed = 0xD8;
        inline constexpr uintptr_t BaseClassRva = 0x8720838;
        inline constexpr uintptr_t Creator = 0x9A58B60;
        inline constexpr uintptr_t LinearImpulse = 0xC8;
        inline constexpr uintptr_t MaintainAngularMomentum = 0xE8;
        inline constexpr uintptr_t MaintainLinearMomentum = 0xE9;
        inline constexpr uintptr_t MoveMaxForce = 0xDC;
        inline constexpr uintptr_t TurnMaxTorque = 0xE0;
        inline constexpr uintptr_t TurnSpeedFactor = 0xE4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87243B8;
        inline constexpr uintptr_t VTableRva = 0x73A9110;
    }
    namespace AlignOrientation {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t CFrame = 0x158;
        inline constexpr uintptr_t Creator = 0x9A58910;
        inline constexpr uintptr_t MaxAngularVelocity = 0x18C;
        inline constexpr uintptr_t MaxTorque = 0x190;
        inline constexpr uintptr_t PrimaryAxisOnly = 0x19C;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x19D;
        inline constexpr uintptr_t Responsiveness = 0x198;
        inline constexpr uintptr_t RigidityEnabled = 0x19E;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8724328;
        inline constexpr uintptr_t VTableRva = 0x73A8B40;
    }
    namespace AlignPosition {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x188;
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A586C0;
        inline constexpr uintptr_t MaxAxesForce = 0x158;
        inline constexpr uintptr_t MaxForce = 0x178;
        inline constexpr uintptr_t Position = 0x164;
        inline constexpr uintptr_t ReactionForceEnabled = 0x189;
        inline constexpr uintptr_t Responsiveness = 0x184;
        inline constexpr uintptr_t RigidityEnabled = 0x18A;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8724280;
        inline constexpr uintptr_t VTableRva = 0x73A7E88;
    }
    namespace Alloc {
        inline constexpr uintptr_t DefaultArena = 0x9AC12D0;
        inline constexpr uintptr_t Free = 0x4E51C10;
        inline constexpr uintptr_t Malloc = 0x7540C0;
    }
    namespace AnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A47610;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881DB60;
        inline constexpr uintptr_t VTableRva = 0x74BA9F0;
    }
    namespace AngularVelocity {
        inline constexpr uintptr_t AngularVelocity = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A58470;
        inline constexpr uintptr_t ReactionTorqueEnabled = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8724168;
        inline constexpr uintptr_t VTableRva = 0x73A7A78;
    }
    namespace Animation {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99EE780;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AC700;
        inline constexpr uintptr_t VTableRva = 0x740BFE0;
    }
    namespace AnimationClip {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x862EF68;
        inline constexpr uintptr_t VTableRva = 0x72D3B78;
    }
    namespace AnimationClipProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87ACEF0;
        inline constexpr uintptr_t VTableRva = 0x740CDB0;
    }
    namespace AnimationConstraint {
        inline constexpr uintptr_t AngularDamping = 0x158;
        inline constexpr uintptr_t AngularStrength = 0x15C;
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A7AFB0;
        inline constexpr uintptr_t LinearDamping = 0x160;
        inline constexpr uintptr_t MaxForce = 0x168;
        inline constexpr uintptr_t MaxTorque = 0x16C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x867D218;
        inline constexpr uintptr_t VTableRva = 0x730DEA8;
    }
    namespace AnimationPlayer {
        inline constexpr uintptr_t AutoPlay = 0x140;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A9AD30;
        inline constexpr uintptr_t CurrentFrame = 0x138;
        inline constexpr uintptr_t Enabled = 0x141;
        inline constexpr uintptr_t IsActive = 0x142;
        inline constexpr uintptr_t Loop = 0x144;
        inline constexpr uintptr_t TimePosition = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BB110;
        inline constexpr uintptr_t VTableRva = 0x7428410;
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
        inline constexpr uintptr_t ActiveAnimations = 0x920;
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
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99ED8A0;
        inline constexpr uintptr_t PreferLodEnabled = 0x3CC;
        inline constexpr uintptr_t RootMotion = 0x358;
        inline constexpr uintptr_t RootMotionWeight = 0x388;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87ABBF0;
        inline constexpr uintptr_t VTableRva = 0x740A778;
    }
    namespace AppLifecycleObserverService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7A8C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x884F698;
        inline constexpr uintptr_t VTableRva = 0x753F4D8;
    }
    namespace AppStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x882B308;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D0B8;
        inline constexpr uintptr_t VTableRva = 0x74F0380;
    }
    namespace AppUpdateService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A31CE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A840;
        inline constexpr uintptr_t VTableRva = 0x74982F0;
    }
    namespace ArcHandles {
        inline constexpr uintptr_t BaseClassRva = 0x88075F0;
        inline constexpr uintptr_t Creator = 0x9A31A90;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A550;
        inline constexpr uintptr_t VTableRva = 0x7497B98;
    }
    namespace AssetService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880F970;
        inline constexpr uintptr_t VTableRva = 0x74A3618;
    }
    namespace Atmosphere {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A31840;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
        inline constexpr uintptr_t StartDistance = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A480;
        inline constexpr uintptr_t VTableRva = 0x7497698;
    }
    namespace Attachment {
        inline constexpr uintptr_t Axis = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A57FD0;
        inline constexpr uintptr_t Position = 0xAC;
        inline constexpr uintptr_t SecondaryAxis = 0xB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8606E10;
        inline constexpr uintptr_t VTableRva = 0x73A6BC0;
    }
    namespace AudioAnalyzer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5FE30;
        inline constexpr uintptr_t SpectrumEnabled = 0x124;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8840510;
        inline constexpr uintptr_t VTableRva = 0x752CF88;
    }
    namespace AudioChorus {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x9A5F740;
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8840138;
        inline constexpr uintptr_t VTableRva = 0x752BC98;
    }
    namespace AudioCompressor {
        inline constexpr uintptr_t Attack = 0x120;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9A5F4F0;
        inline constexpr uintptr_t MakeupGain = 0x124;
        inline constexpr uintptr_t Ratio = 0x128;
        inline constexpr uintptr_t Threshold = 0x130;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883FF28;
        inline constexpr uintptr_t VTableRva = 0x752B5E8;
    }
    namespace AudioDeviceInput {
        inline constexpr uintptr_t Active = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5F250;
        inline constexpr uintptr_t Muted = 0x164;
        inline constexpr uintptr_t MutedByLocalUser = 0x165;
        inline constexpr uintptr_t NoiseSuppression = 0x166;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883F9D8;
        inline constexpr uintptr_t VTableRva = 0x752AB40;
        inline constexpr uintptr_t Volume = 0x15C;
    }
    namespace AudioDeviceOutput {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5EFB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883F790;
        inline constexpr uintptr_t VTableRva = 0x752A5E8;
    }
    namespace AudioDistortion {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5ED60;
        inline constexpr uintptr_t Level = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883F578;
        inline constexpr uintptr_t VTableRva = 0x7529D70;
    }
    namespace AudioEcho {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9A5EB10;
        inline constexpr uintptr_t DelayTime = 0x120;
        inline constexpr uintptr_t DryLevel = 0x124;
        inline constexpr uintptr_t Feedback = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883F488;
        inline constexpr uintptr_t VTableRva = 0x7529728;
        inline constexpr uintptr_t WetLevel = 0x130;
    }
    namespace AudioEmitter {
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5E850;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883F1F0;
        inline constexpr uintptr_t VTableRva = 0x7528BF8;
    }
    namespace AudioEqualizer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x134;
        inline constexpr uintptr_t Creator = 0x9A5E600;
        inline constexpr uintptr_t HighGain = 0x128;
        inline constexpr uintptr_t MidGain = 0x130;
        inline constexpr uintptr_t MidRange = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883ECB8;
        inline constexpr uintptr_t VTableRva = 0x75285C0;
    }
    namespace AudioFader {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5E3B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883EC88;
        inline constexpr uintptr_t VTableRva = 0x7528288;
        inline constexpr uintptr_t Volume = 0x120;
    }
    namespace AudioFilter {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x9A5E160;
        inline constexpr uintptr_t Frequency = 0x124;
        inline constexpr uintptr_t Gain = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883EAD8;
        inline constexpr uintptr_t VTableRva = 0x7527BF0;
    }
    namespace AudioFlanger {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x12C;
        inline constexpr uintptr_t Creator = 0x9A5DF10;
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Mix = 0x124;
        inline constexpr uintptr_t Rate = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883E8C8;
        inline constexpr uintptr_t VTableRva = 0x75276B8;
    }
    namespace AudioFocusService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B637D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8896E20;
        inline constexpr uintptr_t VTableRva = 0x757C590;
    }
    namespace AudioGate {
        inline constexpr uintptr_t Attack = 0x128;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x130;
        inline constexpr uintptr_t Creator = 0x9A5DCC0;
        inline constexpr uintptr_t Threshold = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883E898;
        inline constexpr uintptr_t VTableRva = 0x7526F88;
    }
    namespace AudioLimiter {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5DA70;
        inline constexpr uintptr_t MaxLevel = 0x120;
        inline constexpr uintptr_t Release = 0x124;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883E558;
        inline constexpr uintptr_t VTableRva = 0x7526938;
    }
    namespace AudioListener {
        inline constexpr uintptr_t AudioInteractionGroup = 0x138;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5D7A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883E400;
        inline constexpr uintptr_t VTableRva = 0x7525DB8;
    }
    namespace AudioPitchShifter {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5D550;
        inline constexpr uintptr_t Pitch = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883DF28;
        inline constexpr uintptr_t VTableRva = 0x7525920;
    }
    namespace AudioPlayer {
        inline constexpr uintptr_t Asset = 0x138;
        inline constexpr uintptr_t AutoLoad = 0x158;
        inline constexpr uintptr_t AutoPlay = 0x159;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5D2E0;
        inline constexpr uintptr_t IsPlaying = 0x15A;
        inline constexpr uintptr_t LoopRegion = 0x140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883DEF0;
        inline constexpr uintptr_t VTableRva = 0x7524C18;
        inline constexpr uintptr_t Volume = 0x154;
    }
    namespace AudioRecorder {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5D090;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883DC18;
        inline constexpr uintptr_t VTableRva = 0x7524838;
    }
    namespace AudioReverb {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Bypass = 0x150;
        inline constexpr uintptr_t Creator = 0x9A5CE40;
        inline constexpr uintptr_t DecayRatio = 0x120;
        inline constexpr uintptr_t DecayTime = 0x124;
        inline constexpr uintptr_t Density = 0x128;
        inline constexpr uintptr_t DryLevel = 0x130;
        inline constexpr uintptr_t EarlyDelayTime = 0x134;
        inline constexpr uintptr_t HighCutFrequency = 0x138;
        inline constexpr uintptr_t LateDelayTime = 0x13C;
        inline constexpr uintptr_t LowShelfFrequency = 0x140;
        inline constexpr uintptr_t ReferenceFrequency = 0x148;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883D988;
        inline constexpr uintptr_t VTableRva = 0x7523FB8;
        inline constexpr uintptr_t WetLevel = 0x14C;
    }
    namespace AudioSpeechToText {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5CBF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883D488;
        inline constexpr uintptr_t VTableRva = 0x7523A80;
    }
    namespace AudioStreamReader {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5C9A0;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883D160;
        inline constexpr uintptr_t VTableRva = 0x7523240;
    }
    namespace AudioStreamWriter {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5C750;
        inline constexpr uintptr_t SampleRate = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883CEC0;
        inline constexpr uintptr_t VTableRva = 0x7522CD0;
    }
    namespace AudioTextToSpeech {
        inline constexpr uintptr_t AutoLocalize = 0x178;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5C500;
        inline constexpr uintptr_t IsPlaying = 0x179;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883CB70;
        inline constexpr uintptr_t VTableRva = 0x7522508;
    }
    namespace AudioTremolo {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5C2B0;
        inline constexpr uintptr_t Depth = 0x120;
        inline constexpr uintptr_t Duty = 0x124;
        inline constexpr uintptr_t Frequency = 0x128;
        inline constexpr uintptr_t Skew = 0x130;
        inline constexpr uintptr_t Square = 0x134;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883CAD8;
        inline constexpr uintptr_t VTableRva = 0x7521E00;
    }
    namespace AudioWindSynthesizer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5C010;
        inline constexpr uintptr_t Enabled = 0x134;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C9E0;
        inline constexpr uintptr_t VTableRva = 0x7521808;
        inline constexpr uintptr_t Volume = 0x130;
    }
    namespace AvatarAbilityRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A71CE0;
        inline constexpr uintptr_t EnableClimbing = 0x9C;
        inline constexpr uintptr_t EnableHolding = 0xA0;
        inline constexpr uintptr_t EnableSitting = 0xA4;
        inline constexpr uintptr_t EnableSprinting = 0xA5;
        inline constexpr uintptr_t HighFidelityMotionEnabled = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B1490;
        inline constexpr uintptr_t VTableRva = 0x741DA50;
    }
    namespace AvatarAccessoryRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A71A90;
        inline constexpr uintptr_t CustomBackAccessoryId = 0xA0;
        inline constexpr uintptr_t CustomFaceAccessoryId = 0xA8;
        inline constexpr uintptr_t CustomFrontAccessoryId = 0xB0;
        inline constexpr uintptr_t CustomHairAccessoryId = 0xB8;
        inline constexpr uintptr_t CustomHeadAccessoryId = 0xC0;
        inline constexpr uintptr_t CustomNeckAccessoryId = 0xC8;
        inline constexpr uintptr_t CustomShoulderAccessoryId = 0xD0;
        inline constexpr uintptr_t CustomWaistAccessoryId = 0xD8;
        inline constexpr uintptr_t EnableEmissives = 0x138;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B1428;
        inline constexpr uintptr_t VTableRva = 0x741D7E8;
    }
    namespace AvatarAnimationRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A71840;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B1368;
        inline constexpr uintptr_t VTableRva = 0x741D0B0;
        inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }
    namespace AvatarBodyRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A715F0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B12A8;
        inline constexpr uintptr_t VTableRva = 0x741CE48;
    }
    namespace AvatarChatService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A713A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B11B8;
        inline constexpr uintptr_t VTableRva = 0x741C8A0;
    }
    namespace AvatarClothingRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A71150;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B10D8;
        inline constexpr uintptr_t VTableRva = 0x741C388;
    }
    namespace AvatarCollisionRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A70F00;
        inline constexpr uintptr_t SingleColliderSize = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0F50;
        inline constexpr uintptr_t VTableRva = 0x741BBC8;
    }
    namespace AvatarCreationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A30EB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AE828;
        inline constexpr uintptr_t VTableRva = 0x740FED0;
    }
    namespace AvatarEditorService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A70C50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AEA68;
        inline constexpr uintptr_t VTableRva = 0x7410B08;
    }
    namespace AvatarEffectDescription {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A30C60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A3B0;
        inline constexpr uintptr_t VTableRva = 0x7497430;
    }
    namespace AvatarRules {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A70A00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0ED8;
        inline constexpr uintptr_t VTableRva = 0x741B960;
    }
    namespace AvatarSettings {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A707B0;
        inline constexpr uintptr_t RulesSchemaVersion = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0DE8;
        inline constexpr uintptr_t VTableRva = 0x741B208;
    }
    namespace Backpack {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A30560;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828028;
        inline constexpr uintptr_t VTableRva = 0x74DF040;
    }
    namespace BackpackItem {
        inline constexpr uintptr_t BaseClassRva = 0x86F5E90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86F5CA0;
        inline constexpr uintptr_t VTableRva = 0x735B738;
    }
    namespace BadgeService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A30310;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A218;
        inline constexpr uintptr_t VTableRva = 0x7496A20;
    }
    namespace BallSocketConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A57D80;
        inline constexpr uintptr_t MaxFrictionTorque = 0x158;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TwistUpperAngle = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8723C80;
        inline constexpr uintptr_t UpperAngle = 0x16C;
        inline constexpr uintptr_t VTableRva = 0x73A65B8;
    }
    namespace BasePart {
        inline constexpr uintptr_t BaseClassRva = 0x8607380;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86073A8;
        inline constexpr uintptr_t VTableRva = 0x73A59B0;
    }
    namespace BasePlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831248;
        inline constexpr uintptr_t VTableRva = 0x7507A60;
    }
    namespace BaseRemoteEvent {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88112F8;
        inline constexpr uintptr_t VTableRva = 0x74A7CE8;
    }
    namespace BaseScript {
        inline constexpr uintptr_t BaseClassRva = 0x87BEEB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BEF90;
        inline constexpr uintptr_t VTableRva = 0x742B4E0;
    }
    namespace BaseWrap {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87ADB58;
        inline constexpr uintptr_t VTableRva = 0x740EAD0;
    }
    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t Color = 0xE0;
        inline constexpr uintptr_t Creator = 0x9A2F970;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t Enabled = 0x19C;
        inline constexpr uintptr_t FaceCamera = 0x19D;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x17C;
        inline constexpr uintptr_t Segments = 0x180;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Transparency = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827FB8;
        inline constexpr uintptr_t VTableRva = 0x74DEDA8;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }
    namespace BillboardGui {
        inline constexpr uintptr_t Active = 0x58C;
        inline constexpr uintptr_t Adornee = 0x510;
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t BaseClassRva = 0x87743B8;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58E;
        inline constexpr uintptr_t Creator = 0x99FA930;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x88323A8;
        inline constexpr uintptr_t VTableRva = 0x7513D68;
    }
    namespace BindableEvent {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A2F720;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A1F0;
        inline constexpr uintptr_t VTableRva = 0x7495920;
    }
    namespace BindableFunction {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A2F4D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880A0B0;
        inline constexpr uintptr_t VTableRva = 0x74956B8;
    }
    namespace BloomEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Creator = 0x99FF640;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE410;
        inline constexpr uintptr_t VTableRva = 0x7460A58;
    }
    namespace BlurEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Creator = 0x99FF3F0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE360;
        inline constexpr uintptr_t VTableRva = 0x7460588;
    }
    namespace BodyAngularVelocity {
        inline constexpr uintptr_t AngularVelocity = 0x270;
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t Creator = 0x9A57880;
        inline constexpr uintptr_t MaxTorque = 0x27C;
        inline constexpr uintptr_t P = 0x288;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828AE0;
        inline constexpr uintptr_t VTableRva = 0x74E2030;
    }
    namespace BodyColors {
        inline constexpr uintptr_t BaseClassRva = 0x87B0080;
        inline constexpr uintptr_t Creator = 0x9A700B0;
        inline constexpr uintptr_t HeadColor = 0xA8;
        inline constexpr uintptr_t HeadColor3 = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFFF8;
        inline constexpr uintptr_t VTableRva = 0x74167C0;
    }
    namespace BodyForce {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t Creator = 0x9A57630;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828B68;
        inline constexpr uintptr_t VTableRva = 0x74E2328;
    }
    namespace BodyGyro {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t Creator = 0x9A573E0;
        inline constexpr uintptr_t D = 0x2AC;
        inline constexpr uintptr_t P = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828C08;
        inline constexpr uintptr_t VTableRva = 0x74E1488;
    }
    namespace BodyMover {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860DCB0;
        inline constexpr uintptr_t VTableRva = 0x74E3450;
    }
    namespace BodyPartDescription {
        inline constexpr uintptr_t AssetId = 0xC8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A6FE10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0D28;
        inline constexpr uintptr_t VTableRva = 0x741AC48;
    }
    namespace BodyPosition {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t Creator = 0x9A56F40;
        inline constexpr uintptr_t D = 0x288;
        inline constexpr uintptr_t MaxForce = 0x270;
        inline constexpr uintptr_t P = 0x28C;
        inline constexpr uintptr_t Position = 0x27C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88287C0;
        inline constexpr uintptr_t VTableRva = 0x74E1848;
    }
    namespace BodyThrust {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t Creator = 0x9A56CF0;
        inline constexpr uintptr_t Location = 0x274;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828840;
        inline constexpr uintptr_t VTableRva = 0x74E26A0;
    }
    namespace BodyVelocity {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88288F0;
        inline constexpr uintptr_t VTableRva = 0x74E1BF0;
        inline constexpr uintptr_t Velocity = 0x140;
    }
    namespace BoolValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A49F50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D700;
        inline constexpr uintptr_t VTableRva = 0x74F3F90;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace BoundFuncDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
        inline constexpr uintptr_t Name = 0x8;
    }
    namespace BoxHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A2F280;
        inline constexpr uintptr_t DoubleSided = 0x1A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FEA30;
        inline constexpr uintptr_t VTableRva = 0x7463140;
    }
    namespace BrickColorValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A49D00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D678;
        inline constexpr uintptr_t VTableRva = 0x74F3AA0;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace BrowserService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FDC00;
        inline constexpr uintptr_t VTableRva = 0x745DE28;
    }
    namespace BubbleChatConfiguration {
        inline constexpr uintptr_t BaseClassRva = 0x8741E68;
        inline constexpr uintptr_t Creator = 0x9A6FBC0;
        inline constexpr uintptr_t Enabled = 0x114;
        inline constexpr uintptr_t MaxBubbles = 0x104;
        inline constexpr uintptr_t MaxDistance = 0x108;
        inline constexpr uintptr_t MinimizeDistance = 0x10C;
        inline constexpr uintptr_t TailVisible = 0x115;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8851388;
        inline constexpr uintptr_t VTableRva = 0x75455F8;
        inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }
    namespace BubbleChatMessageProperties {
        inline constexpr uintptr_t BaseClassRva = 0x8851210;
        inline constexpr uintptr_t Creator = 0x9A6F970;
        inline constexpr uintptr_t TailVisible = 0x128;
        inline constexpr uintptr_t TextSize = 0x108;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88511D8;
        inline constexpr uintptr_t VTableRva = 0x7544BD0;
    }
    namespace ByteCode {
        inline constexpr uintptr_t DestroyString = 0x2DF5140;
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }
    namespace CSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x8812950;
        inline constexpr uintptr_t Creator = 0x9A01210;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881F6E0;
        inline constexpr uintptr_t VTableRva = 0x74BE310;
    }
    namespace CacheableContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8777618;
        inline constexpr uintptr_t VTableRva = 0x73E5230;
    }
    namespace CachedItem {
        inline constexpr uintptr_t FileMeshData = 0x28;
    }
    namespace Camera {
        inline constexpr uintptr_t BaseClassRva = 0x8607380;
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t Creator = 0x9A2ED80;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Focus = 0xF0;
        inline constexpr uintptr_t HeadScale = 0x130;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t NearPlaneZ = 0x138;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FFFA0;
        inline constexpr uintptr_t VTableRva = 0x74A5B08;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }
    namespace CanvasGroup {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Creator = 0x99FA6E0;
        inline constexpr uintptr_t GroupTransparency = 0x66C;
        inline constexpr uintptr_t ResolutionScale = 0x670;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8832380;
        inline constexpr uintptr_t VTableRva = 0x7513780;
    }
    namespace CaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x99FA450;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88321E8;
        inline constexpr uintptr_t VTableRva = 0x7512688;
    }
    namespace ChangeHistoryService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A2E440;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8809F30;
        inline constexpr uintptr_t VTableRva = 0x74948E0;
    }
    namespace ChannelTabsConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x8741E68;
        inline constexpr uintptr_t Creator = 0x9A6F280;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88513C0;
        inline constexpr uintptr_t VTableRva = 0x7544E48;
    }
    namespace CharacterMesh {
        inline constexpr uintptr_t BaseClassRva = 0x87AEE00;
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t Creator = 0x9A6EDE0;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AEDD8;
        inline constexpr uintptr_t VTableRva = 0x74112A8;
    }
    namespace Chat {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A2E1F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FDE78;
        inline constexpr uintptr_t VTableRva = 0x745EAB0;
    }
    namespace ChatInputBarConfiguration {
        inline constexpr uintptr_t AbsolutePosition = 0x110;
        inline constexpr uintptr_t AutocompleteEnabled = 0x124;
        inline constexpr uintptr_t BaseClassRva = 0x8741E68;
        inline constexpr uintptr_t Creator = 0x9A6EAF0;
        inline constexpr uintptr_t Enabled = 0x125;
        inline constexpr uintptr_t IsFocused = 0x126;
        inline constexpr uintptr_t TextSize = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88514D8;
        inline constexpr uintptr_t VTableRva = 0x7545370;
    }
    namespace ChatWindowConfiguration {
        inline constexpr uintptr_t BackgroundColor3 = 0xC0;
        inline constexpr uintptr_t BackgroundTransparency = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x8741E68;
        inline constexpr uintptr_t Creator = 0x9A6E8A0;
        inline constexpr uintptr_t TextSize = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8851580;
        inline constexpr uintptr_t VTableRva = 0x75450C8;
        inline constexpr uintptr_t WidthScale = 0x104;
    }
    namespace ChorusSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5BB70;
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BFC0;
        inline constexpr uintptr_t VTableRva = 0x751F288;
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
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A03420;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MouseIcon = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8821020;
        inline constexpr uintptr_t VTableRva = 0x74C49C0;
    }
    namespace ClientReplicator {
        inline constexpr uintptr_t BaseClassRva = 0x8844768;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8844BE8;
        inline constexpr uintptr_t VTableRva = 0x7533430;
    }
    namespace ClimbController {
        inline constexpr uintptr_t AccelerationTime = 0xC8;
        inline constexpr uintptr_t BalanceMaxTorque = 0xCC;
        inline constexpr uintptr_t BalanceSpeed = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x8720838;
        inline constexpr uintptr_t Creator = 0x9A56600;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8723AE8;
        inline constexpr uintptr_t VTableRva = 0x73A4A30;
    }
    namespace Clothing {
        inline constexpr uintptr_t BaseClassRva = 0x87AEE00;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0110;
        inline constexpr uintptr_t VTableRva = 0x7416FB0;
    }
    namespace CloudClientService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B0C070;
        inline constexpr uintptr_t IsCloudClient = 0xB8;
        inline constexpr uintptr_t RobloxRealityFilterEnabled = 0xBA;
        inline constexpr uintptr_t SessionTimeLimit = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x884FF30;
        inline constexpr uintptr_t VTableRva = 0x7540030;
    }
    namespace CloudLocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x8794DA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8795E20;
        inline constexpr uintptr_t VTableRva = 0x73F2E80;
    }
    namespace Clouds {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Cover = 0xA4;
        inline constexpr uintptr_t Creator = 0x9A2DFA0;
        inline constexpr uintptr_t Density = 0xA8;
        inline constexpr uintptr_t Enabled = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827F18;
        inline constexpr uintptr_t VTableRva = 0x74DE8D8;
    }
    namespace CollectionService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8809BF8;
        inline constexpr uintptr_t VTableRva = 0x7494380;
    }
    namespace Color3Value {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A49860;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D570;
        inline constexpr uintptr_t VTableRva = 0x74F2E88;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t ColorLutIntensity = 0xE0;
        inline constexpr uintptr_t Contrast = 0x7F;
        inline constexpr uintptr_t Creator = 0x99FF1A0;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Saturation = 0xE8;
        inline constexpr uintptr_t TintColor = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE2C8;
        inline constexpr uintptr_t VTableRva = 0x7460320;
    }
    namespace ColorGradingEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Creator = 0x99FEF50;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE1C8;
        inline constexpr uintptr_t VTableRva = 0x745FBE8;
    }
    namespace CommerceService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A803E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x878C5D0;
        inline constexpr uintptr_t VTableRva = 0x73EC9B8;
    }
    namespace CompressorSoundEffect {
        inline constexpr uintptr_t Attack = 0xF0;
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5B8D0;
        inline constexpr uintptr_t GainMakeup = 0xF4;
        inline constexpr uintptr_t Ratio = 0xF8;
        inline constexpr uintptr_t Release = 0xFC;
        inline constexpr uintptr_t Threshold = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BDE8;
        inline constexpr uintptr_t VTableRva = 0x751E590;
    }
    namespace ConeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A2DAF0;
        inline constexpr uintptr_t DoubleSided = 0x19C;
        inline constexpr uintptr_t Hollow = 0x19D;
        inline constexpr uintptr_t Radius = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FECE8;
        inline constexpr uintptr_t VTableRva = 0x7463498;
    }
    namespace ContentId {
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t Scope = 0x20;
    }
    namespace ContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Preload = 0x121E810;
        inline constexpr uintptr_t TypeDescriptorRva = 0x877CF50;
        inline constexpr uintptr_t VTableRva = 0x73E4BE0;
    }
    namespace ContextActionService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8835160;
        inline constexpr uintptr_t VTableRva = 0x7516A08;
    }
    namespace Controller {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800498;
        inline constexpr uintptr_t VTableRva = 0x746BFA8;
    }
    namespace ControllerBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720838;
        inline constexpr uintptr_t VTableRva = 0x7385F10;
    }
    namespace ControllerManager {
        inline constexpr uintptr_t BaseClassRva = 0x8723A50;
        inline constexpr uintptr_t BaseMoveSpeed = 0x21C;
        inline constexpr uintptr_t BaseTurnSpeed = 0x220;
        inline constexpr uintptr_t Creator = 0x9A55DD0;
        inline constexpr uintptr_t FacingDirection = 0x1F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8723A20;
        inline constexpr uintptr_t UpDirection = 0x210;
        inline constexpr uintptr_t VTableRva = 0x73A3F10;
    }
    namespace ControllerPartSensor {
        inline constexpr uintptr_t BaseClassRva = 0x87235A8;
        inline constexpr uintptr_t Creator = 0x9A55B30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87237C0;
        inline constexpr uintptr_t VTableRva = 0x73A3818;
    }
    namespace ControllerSensor {
        inline constexpr uintptr_t BaseClassRva = 0x8720F48;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87235A8;
        inline constexpr uintptr_t VTableRva = 0x73A3170;
    }
    namespace ControllerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800598;
        inline constexpr uintptr_t VTableRva = 0x746C728;
    }
    namespace CookiesService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88089D8;
        inline constexpr uintptr_t VTableRva = 0x7492C80;
    }
    namespace CoreGui {
        inline constexpr uintptr_t BaseClassRva = 0x8831248;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831148;
        inline constexpr uintptr_t VTableRva = 0x7507CE8;
    }
    namespace CorePackages {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8812B30;
        inline constexpr uintptr_t VTableRva = 0x74AF3E0;
    }
    namespace CoreScript {
        inline constexpr uintptr_t BaseClassRva = 0x87BEF90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C27E8;
        inline constexpr uintptr_t VTableRva = 0x7432AE0;
    }
    namespace Coroutine {
        inline constexpr uintptr_t Create = 0x24C6DB0;
        inline constexpr uintptr_t Finally = 0x24C8A90;
        inline constexpr uintptr_t IsYieldable = 0x24C7670;
        inline constexpr uintptr_t Running = 0x24C7600;
        inline constexpr uintptr_t Status = 0x24C5AA0;
        inline constexpr uintptr_t Wrap = 0x24C7330;
        inline constexpr uintptr_t Yield = 0x24C75A0;
    }
    namespace CreatorStoreService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A844C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x879E930;
        inline constexpr uintptr_t VTableRva = 0x73F9650;
    }
    namespace CustomEvent {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A2C240;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8812A08;
        inline constexpr uintptr_t VTableRva = 0x74AEF00;
    }
    namespace CylinderHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A2BD50;
        inline constexpr uintptr_t DoubleSided = 0x1A4;
        inline constexpr uintptr_t Height = 0x194;
        inline constexpr uintptr_t InnerRadius = 0x198;
        inline constexpr uintptr_t Radius = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FEBA8;
        inline constexpr uintptr_t VTableRva = 0x7462408;
    }
    namespace CylindricalConstraint {
        inline constexpr uintptr_t AngularLimitsEnabled = 0x1E8;
        inline constexpr uintptr_t AngularResponsiveness = 0x1BC;
        inline constexpr uintptr_t AngularRestitution = 0x1C0;
        inline constexpr uintptr_t AngularVelocity = 0x1C8;
        inline constexpr uintptr_t BaseClassRva = 0x8720CA0;
        inline constexpr uintptr_t Creator = 0x9A55440;
        inline constexpr uintptr_t InclinationAngle = 0x1CC;
        inline constexpr uintptr_t LowerAngle = 0x1D0;
        inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1D4;
        inline constexpr uintptr_t MotorMaxTorque = 0x1D8;
        inline constexpr uintptr_t RotationAxisVisible = 0x1E9;
        inline constexpr uintptr_t SoftlockAngularServoUponReachingTarget = 0x1EA;
        inline constexpr uintptr_t TargetAngle = 0x1E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87234E8;
        inline constexpr uintptr_t UpperAngle = 0x1E4;
        inline constexpr uintptr_t VTableRva = 0x73A2968;
    }
    namespace DataModel {
        inline constexpr uintptr_t BaseClassRva = 0x8835530;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x860A310;
        inline constexpr uintptr_t VTableRva = 0x75172A8;
        inline constexpr uintptr_t Workspace = 0x168;
    }
    namespace DataModelMesh {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8673190;
        inline constexpr uintptr_t VTableRva = 0x74BD930;
    }
    namespace Debris {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t MaxItems = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88087E0;
        inline constexpr uintptr_t VTableRva = 0x74925A0;
    }
    namespace Decal {
        inline constexpr uintptr_t BaseClassRva = 0x8723330;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Creator = 0x9A2B3A0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xC8;
        inline constexpr uintptr_t MetalnessMapContent = 0x128;
        inline constexpr uintptr_t Specular = 0x274;
        inline constexpr uintptr_t TexturePackContent = 0x1E8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827128;
        inline constexpr uintptr_t VTableRva = 0x74D6B50;
        inline constexpr uintptr_t ZIndex = 0x27C;
    }
    namespace DeferredAssetManagerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B2A1E0;
        inline constexpr uintptr_t JoiningPlaceId = 0xB0;
        inline constexpr uintptr_t JoiningUniverseId = 0xB8;
        inline constexpr uintptr_t PregameLoadingScreenOnly = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x885B9B8;
        inline constexpr uintptr_t VTableRva = 0x754F460;
    }
    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Creator = 0x99FED00;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE138;
        inline constexpr uintptr_t VTableRva = 0x745F980;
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
        inline constexpr uintptr_t VTableRva = 0x744F348;
    }
    namespace Dialog {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A2AA40;
        inline constexpr uintptr_t GoodbyeChoiceActive = 0xF8;
        inline constexpr uintptr_t InUse = 0xF9;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88085A0;
        inline constexpr uintptr_t VTableRva = 0x74911B0;
    }
    namespace DialogChoice {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A2ACB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8808620;
        inline constexpr uintptr_t VTableRva = 0x7491428;
    }
    namespace DistortionSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5B430;
        inline constexpr uintptr_t Level = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BE98;
        inline constexpr uintptr_t VTableRva = 0x751F5C0;
    }
    namespace DoubleConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A49610;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D4E0;
        inline constexpr uintptr_t VTableRva = 0x74F2BE8;
    }
    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
        inline constexpr uintptr_t BaseClassRva = 0x8821020;
        inline constexpr uintptr_t Creator = 0x9A2A540;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8842238;
        inline constexpr uintptr_t VTableRva = 0x7530898;
    }
    namespace EchoSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5B1E0;
        inline constexpr uintptr_t Delay = 0xE0;
        inline constexpr uintptr_t DryLevel = 0xE4;
        inline constexpr uintptr_t Feedback = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BC98;
        inline constexpr uintptr_t VTableRva = 0x751FF48;
    }
    namespace EditableService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A2A0A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8808250;
        inline constexpr uintptr_t VTableRva = 0x7490358;
    }
    namespace EqualizerSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5AF90;
        inline constexpr uintptr_t HighGain = 0xE0;
        inline constexpr uintptr_t LowGain = 0xE4;
        inline constexpr uintptr_t MidGain = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BD38;
        inline constexpr uintptr_t VTableRva = 0x751E970;
    }
    namespace EventIngestService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7E960;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8779F78;
        inline constexpr uintptr_t VTableRva = 0x73E3760;
    }
    namespace ExperienceAuthService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A29C00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86E4910;
        inline constexpr uintptr_t VTableRva = 0x734FF38;
    }
    namespace ExperienceNotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A29760;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86E42B8;
        inline constexpr uintptr_t VTableRva = 0x734F140;
    }
    namespace ExperienceService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9AF7370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8839868;
        inline constexpr uintptr_t VTableRva = 0x751A920;
    }
    namespace ExperienceStateCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A593F0;
        inline constexpr uintptr_t HiddenSelectionEnabled = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8727098;
        inline constexpr uintptr_t VTableRva = 0x73AACB0;
    }
    namespace FFlagList {
        inline constexpr uintptr_t Head = 0x8;
        inline constexpr uintptr_t NodeName = 0x10;
        inline constexpr uintptr_t NodeValue = 0x30;
        inline constexpr uintptr_t Pointer = 0x897EB28;
        inline constexpr uintptr_t ValueOffset = 0x20;
    }
    namespace FaceAnimatorService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A6CC50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0BD0;
        inline constexpr uintptr_t VTableRva = 0x7419D88;
    }
    namespace FaceControls {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t ChinRaiser = 0xC8;
        inline constexpr uintptr_t ChinRaiserUpperLip = 0xCC;
        inline constexpr uintptr_t Corrugator = 0xD0;
        inline constexpr uintptr_t Creator = 0x9A6CA00;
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
        inline constexpr uintptr_t LeftOuterBrowRaiser = 0x128;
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
        inline constexpr uintptr_t RightLipCornerPuller = 0x168;
        inline constexpr uintptr_t RightLipStretcher = 0x16C;
        inline constexpr uintptr_t RightLowerLipDepressor = 0x170;
        inline constexpr uintptr_t RightNoseWrinkler = 0x174;
        inline constexpr uintptr_t RightOuterBrowRaiser = 0x178;
        inline constexpr uintptr_t RightUpperLipRaiser = 0x17C;
        inline constexpr uintptr_t TongueDown = 0x180;
        inline constexpr uintptr_t TongueOut = 0x184;
        inline constexpr uintptr_t TongueUp = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B09F0;
        inline constexpr uintptr_t UpperLipSuck = 0x18C;
        inline constexpr uintptr_t VTableRva = 0x7419588;
    }
    namespace FaceInstance {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8723330;
        inline constexpr uintptr_t VTableRva = 0x73A1AC8;
    }
    namespace FacialAgeEstimationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A6C7B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B2B8;
        inline constexpr uintptr_t VTableRva = 0x749B3F8;
    }
    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x9B20A18;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }
    namespace FastCluster {
        inline constexpr uintptr_t BindingSubobject = 0x90;
        inline constexpr uintptr_t EntityBeginVote = 0x48;
        inline constexpr uintptr_t EntityEndVote = 0x50;
        inline constexpr uintptr_t VTableRva = 0x74B4D88;
        inline constexpr uintptr_t VTableRvaSub = 0x74B4DA8;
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
        inline constexpr uintptr_t EntityVTableVote = 0x74B61E0;
        inline constexpr uintptr_t MaterialControlBlock = 0x28;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t MeshVTableRva = 0x74B6228;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t PrimitivePtr = 0x8;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x74B61E0;
        inline constexpr uintptr_t VertexBuffer = 0x50;
    }
    namespace FastClusterMeshGenerator {
        inline constexpr uintptr_t VTableRva = 0x74B6228;
    }
    namespace FeatureMatchingTable {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99EA190;
        inline constexpr uintptr_t Data = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AAE08;
        inline constexpr uintptr_t VTableRva = 0x7407BF8;
    }
    namespace FeatureRestrictionManager {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A29510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8807F60;
        inline constexpr uintptr_t VTableRva = 0x748F828;
    }
    namespace FileMesh {
        inline constexpr uintptr_t BaseClassRva = 0x8673190;
        inline constexpr uintptr_t Creator = 0x9A008C0;
        inline constexpr uintptr_t MeshContent = 0xD0;
        inline constexpr uintptr_t TextureContent = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881EF60;
        inline constexpr uintptr_t VTableRva = 0x74BD280;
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
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A292C0;
        inline constexpr uintptr_t Enabled = 0xC8;
        inline constexpr uintptr_t Heat = 0xC0;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xB8;
        inline constexpr uintptr_t SecondaryColor = 0xAC;
        inline constexpr uintptr_t TimeScale = 0xBC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827EB0;
        inline constexpr uintptr_t VTableRva = 0x74DE3E0;
    }
    namespace FlangeSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5AD40;
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Mix = 0xE4;
        inline constexpr uintptr_t Rate = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C218;
        inline constexpr uintptr_t VTableRva = 0x751FBE8;
    }
    namespace FloorWire {
        inline constexpr uintptr_t BaseClassRva = 0x87FEB08;
        inline constexpr uintptr_t Creator = 0x9A28920;
        inline constexpr uintptr_t TextureSize = 0x128;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827CE0;
        inline constexpr uintptr_t VTableRva = 0x74DC830;
        inline constexpr uintptr_t Velocity = 0x138;
    }
    namespace FlyweightService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A286D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8812950;
        inline constexpr uintptr_t VTableRva = 0x74AE2A8;
    }
    namespace Folder {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A28480;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FDD00;
        inline constexpr uintptr_t VTableRva = 0x745E320;
    }
    namespace ForceField {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A540C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722F20;
        inline constexpr uintptr_t VTableRva = 0x739FA90;
    }
    namespace FormFactorPart {
        inline constexpr uintptr_t BaseClassRva = 0x86073A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720B28;
        inline constexpr uintptr_t VTableRva = 0x73959F8;
    }
    namespace Frame {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Creator = 0x99F9F50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8832000;
        inline constexpr uintptr_t VTableRva = 0x7511558;
    }
    namespace FriendService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A27B40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FEDB8;
        inline constexpr uintptr_t VTableRva = 0x7465A58;
    }
    namespace FunctionDescriptor {
        inline constexpr uintptr_t Function = 0xB0;
    }
    namespace FunctionalTest {
        inline constexpr uintptr_t AllowSleep = 0xC0;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A278F0;
        inline constexpr uintptr_t HasMigratedSettingsToTestService = 0xC1;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86E0B30;
        inline constexpr uintptr_t VTableRva = 0x734C308;
    }
    namespace Functions {
        inline constexpr uintptr_t Attachment_SetCFrame = 0xDFBFB0;
        inline constexpr uintptr_t BasePart_SetMassless = 0xDE9840;
        inline constexpr uintptr_t BasePart_SetSize = 0xDEA920;
        inline constexpr uintptr_t BasePart_SetTransparency = 0xDE9240;
        inline constexpr uintptr_t BaseScript_SetEnabled = 0x1037990;
        inline constexpr uintptr_t CharacterMesh_SetBaseTextureId = 0x102C350;
        inline constexpr uintptr_t CharacterMesh_SetBodyPart = 0x102C4C0;
        inline constexpr uintptr_t CharacterMesh_SetMeshId = 0x102BF00;
        inline constexpr uintptr_t CharacterMesh_SetOverlayTextureId = 0x102BAA0;
        inline constexpr uintptr_t Clone = 0x150A370;
        inline constexpr uintptr_t DataModelMesh_SetOffset = 0xA007E0;
        inline constexpr uintptr_t DataModelMesh_SetScale = 0xA00900;
        inline constexpr uintptr_t Destroy = 0x150A390;
        inline constexpr uintptr_t FileMesh_SetMeshContent = 0x9F0880;
        inline constexpr uintptr_t FileMesh_SetMeshId = 0x9F0770;
        inline constexpr uintptr_t FileMesh_SetTextureContent = 0x9F0D20;
        inline constexpr uintptr_t FileMesh_SetTextureId = 0x9F0C10;
        inline constexpr uintptr_t Fire_SetColor = 0xC62B60;
        inline constexpr uintptr_t Fire_SetEnabled = 0xC633C0;
        inline constexpr uintptr_t Fire_SetHeat = 0xC62C80;
        inline constexpr uintptr_t Fire_SetSize = 0xC62E00;
        inline constexpr uintptr_t GlobalCollectGarbage = 0x2132CB0;
        inline constexpr uintptr_t GlobalDelay = 0x2133580;
        inline constexpr uintptr_t GlobalElapsedTime = 0x2133CB0;
        inline constexpr uintptr_t GlobalGetFenv = 0x2137320;
        inline constexpr uintptr_t GlobalLoadstring = 0x2133D30;
        inline constexpr uintptr_t GlobalPluginManager = 0x21343F0;
        inline constexpr uintptr_t GlobalPrint = 0x2134910;
        inline constexpr uintptr_t GlobalPrintIdentity = 0x2134930;
        inline constexpr uintptr_t GlobalRequire = 0x2134A30;
        inline constexpr uintptr_t GlobalSetFenv = 0x2137460;
        inline constexpr uintptr_t GlobalSettings = 0x2135000;
        inline constexpr uintptr_t GlobalSpawn = 0x21354E0;
        inline constexpr uintptr_t GlobalStats = 0x2135BF0;
        inline constexpr uintptr_t GlobalTick = 0x2136160;
        inline constexpr uintptr_t GlobalTime = 0x21361E0;
        inline constexpr uintptr_t GlobalUserSettings = 0x21363D0;
        inline constexpr uintptr_t GlobalVersion = 0x2136830;
        inline constexpr uintptr_t GlobalWait = 0x2136920;
        inline constexpr uintptr_t GlobalWarn = 0x2136B00;
        inline constexpr uintptr_t Instance_SetName = 0x2ED5110;
        inline constexpr uintptr_t Instance_SetParent = 0x2ED5FE0;
        inline constexpr uintptr_t MeshPart_SetMeshContent = 0xDC38E0;
        inline constexpr uintptr_t MeshPart_SetMeshId = 0xDC37D0;
        inline constexpr uintptr_t MeshPart_SetTextureContent = 0xDC3DF0;
        inline constexpr uintptr_t MeshPart_SetTextureID = 0xDC3CE0;
        inline constexpr uintptr_t Pants_SetPantsTemplate = 0xFDDA90;
        inline constexpr uintptr_t Print = 0x2494740;
        inline constexpr uintptr_t PrintIdentity = 0x2134930;
        inline constexpr uintptr_t ScriptContextResume = 0x207BFB0;
        inline constexpr uintptr_t Script_SetSource = 0xFB0820;
        inline constexpr uintptr_t Shapecast = 0xE10360;
        inline constexpr uintptr_t Shirt_SetShirtTemplate = 0xFACF80;
        inline constexpr uintptr_t WeldConstraint_SetPart0 = 0xD87840;
        inline constexpr uintptr_t WeldConstraint_SetPart1 = 0xD87940;
    }
    namespace GamePassService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A80190;
        inline constexpr uintptr_t TypeDescriptorRva = 0x878C510;
        inline constexpr uintptr_t VTableRva = 0x73EC3C8;
    }
    namespace GamepadService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A02F70;
        inline constexpr uintptr_t GamepadCursorEnabled = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88209F0;
        inline constexpr uintptr_t VTableRva = 0x74C2AF0;
    }
    namespace GenerationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A6BE70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8850218;
        inline constexpr uintptr_t VTableRva = 0x7541080;
    }
    namespace GenericChallengeService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A27200;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8807A20;
        inline constexpr uintptr_t VTableRva = 0x748CB70;
    }
    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x744F8D0;
    }
    namespace GetHit {
        inline constexpr uintptr_t FallbackOriginalGetterRva = 0xA17930;
        inline constexpr uintptr_t GetImplPtrRva = 0x896B9D8;
        inline constexpr uintptr_t GetImplPtrRva2 = 0x896C3A8;
    }
    namespace Glue {
        inline constexpr uintptr_t BaseClassRva = 0x87228F0;
        inline constexpr uintptr_t Creator = 0x9A53C10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722C60;
        inline constexpr uintptr_t VTableRva = 0x739E368;
    }
    namespace GroundController {
        inline constexpr uintptr_t AccelerationLean = 0xC8;
        inline constexpr uintptr_t AccelerationTime = 0xCC;
        inline constexpr uintptr_t BalanceMaxTorque = 0xD0;
        inline constexpr uintptr_t BaseClassRva = 0x8720838;
        inline constexpr uintptr_t Creator = 0x9A539C0;
        inline constexpr uintptr_t DecelerationTime = 0xD8;
        inline constexpr uintptr_t Friction = 0xDC;
        inline constexpr uintptr_t FrictionWeight = 0xE0;
        inline constexpr uintptr_t GroundOffset = 0xE4;
        inline constexpr uintptr_t StandForce = 0xE8;
        inline constexpr uintptr_t TurnSpeedFactor = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722E90;
        inline constexpr uintptr_t VTableRva = 0x739F518;
    }
    namespace GroupService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A26890;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88078C0;
        inline constexpr uintptr_t VTableRva = 0x748C790;
    }
    namespace GuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x865AC68;
        inline constexpr uintptr_t VTableRva = 0x750B548;
    }
    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }
    namespace GuiBase2d {
        inline constexpr uintptr_t BaseClassRva = 0x865AC68;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8774440;
        inline constexpr uintptr_t VTableRva = 0x74F77E8;
    }
    namespace GuiBase3d {
        inline constexpr uintptr_t BaseClassRva = 0x865AC68;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FEB08;
        inline constexpr uintptr_t VTableRva = 0x75111A8;
    }
    namespace GuiButton {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830E88;
        inline constexpr uintptr_t VTableRva = 0x7510258;
    }
    namespace GuiLabel {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882F340;
        inline constexpr uintptr_t VTableRva = 0x74FC6A8;
    }
    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BaseClassRva = 0x8774440;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8824820;
        inline constexpr uintptr_t VTableRva = 0x74FD240;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }
    namespace GuiService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x882E8B8;
        inline constexpr uintptr_t VTableRva = 0x74F7090;
        inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }
    namespace GuidRegistryService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B1F8;
        inline constexpr uintptr_t VTableRva = 0x749B178;
    }
    namespace HSRDataContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8777618;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B0640;
        inline constexpr uintptr_t VTableRva = 0x7418180;
    }
    namespace HandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE9B0;
        inline constexpr uintptr_t CFrame = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE5A0;
        inline constexpr uintptr_t VTableRva = 0x7463800;
    }
    namespace Handles {
        inline constexpr uintptr_t BaseClassRva = 0x88075F0;
        inline constexpr uintptr_t Creator = 0x9A26150;
        inline constexpr uintptr_t MouseButton1DownConnectionCount = 0x10C;
        inline constexpr uintptr_t MouseButton1UpConnectionCount = 0x110;
        inline constexpr uintptr_t MouseDragConnectionCount = 0x114;
        inline constexpr uintptr_t MouseEnterConnectionCount = 0x118;
        inline constexpr uintptr_t MouseLeaveConnectionCount = 0x11C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88075C8;
        inline constexpr uintptr_t VTableRva = 0x748BDE8;
    }
    namespace HandlesBase {
        inline constexpr uintptr_t BaseClassRva = 0x88018A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88075F0;
        inline constexpr uintptr_t VTableRva = 0x74A0DF0;
    }
    namespace HapticEffect {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99FEAB0;
        inline constexpr uintptr_t Looped = 0xD4;
        inline constexpr uintptr_t Position = 0xC0;
        inline constexpr uintptr_t Radius = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8820A78;
        inline constexpr uintptr_t VTableRva = 0x74C2D98;
    }
    namespace HapticService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A25F00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88213C8;
        inline constexpr uintptr_t VTableRva = 0x74C5BB0;
    }
    namespace HeapProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A6B9C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C2490;
        inline constexpr uintptr_t VTableRva = 0x74310C0;
    }
    namespace HeatmapService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A255C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881D8D8;
        inline constexpr uintptr_t VTableRva = 0x74B9F48;
    }
    namespace HiddenSurfaceRemovalAsset {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A6B770;
        inline constexpr uintptr_t HSRMeshIdData = 0xB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8756780;
        inline constexpr uintptr_t VTableRva = 0x73C8588;
    }
    namespace Highlight {
        inline constexpr uintptr_t Adornee = 0xA0;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A250D0;
        inline constexpr uintptr_t DepthMode = 0xC8;
        inline constexpr uintptr_t Enabled = 0xDC;
        inline constexpr uintptr_t FillColor = 0xB0;
        inline constexpr uintptr_t FillTransparency = 0xCC;
        inline constexpr uintptr_t LineThickness = 0xD0;
        inline constexpr uintptr_t OutlineColor = 0xBC;
        inline constexpr uintptr_t OutlineTransparency = 0xD4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827C60;
        inline constexpr uintptr_t VTableRva = 0x74DC530;
    }
    namespace HingeConstraint {
        inline constexpr uintptr_t AngularResponsiveness = 0x15C;
        inline constexpr uintptr_t AngularSpeed = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A53770;
        inline constexpr uintptr_t LimitsEnabled = 0x188;
        inline constexpr uintptr_t LowerAngle = 0x168;
        inline constexpr uintptr_t MotorMaxAcceleration = 0x16C;
        inline constexpr uintptr_t MotorMaxTorque = 0x170;
        inline constexpr uintptr_t Radius = 0x174;
        inline constexpr uintptr_t Restitution = 0x178;
        inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
        inline constexpr uintptr_t TargetAngle = 0x180;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722D70;
        inline constexpr uintptr_t UpperAngle = 0x184;
        inline constexpr uintptr_t VTableRva = 0x739EA28;
    }
    namespace HopperBin {
        inline constexpr uintptr_t BaseClassRva = 0x86F5CA0;
        inline constexpr uintptr_t Creator = 0x9A24C30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88274D8;
        inline constexpr uintptr_t VTableRva = 0x74D9570;
    }
    namespace HttpRbxApiService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A24780;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8821DE0;
        inline constexpr uintptr_t VTableRva = 0x74C86C8;
    }
    namespace HttpService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A242E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8821868;
        inline constexpr uintptr_t VTableRva = 0x74C7EF8;
    }
    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1CF;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraMaxDistance = 0x164;
        inline constexpr uintptr_t CameraMinDistance = 0x168;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t Creator = 0x9A6B020;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FinishedState = 0x1D2;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t Health_XML = 0x184;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidRootPart = 0x460;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t InternalAnimationHipHeight = 0x18C;
        inline constexpr uintptr_t InternalAvatarRulesRootPartSize = 0x11C;
        inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1D3;
        inline constexpr uintptr_t InternalBodyScale = 0x128;
        inline constexpr uintptr_t InternalHeadScale = 0x190;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AD838;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t VTableRva = 0x740DDB0;
        inline constexpr uintptr_t WalkAngleError = 0x1C4;
        inline constexpr uintptr_t WalkDirection = 0x14C;
        inline constexpr uintptr_t WalkTimer = 0x3E8;
        inline constexpr uintptr_t WalkToPoint = 0x158;
        inline constexpr uintptr_t Walkspeed = 0x1C8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39C;
    }
    namespace HumanoidController {
        inline constexpr uintptr_t BaseClassRva = 0x8800498;
        inline constexpr uintptr_t Creator = 0x9A24090;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800538;
        inline constexpr uintptr_t VTableRva = 0x746C4A8;
    }
    namespace HumanoidDescription {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t BodyTypeScale = 0x120;
        inline constexpr uintptr_t ClimbAnimation = 0xC0;
        inline constexpr uintptr_t Creator = 0x9A6B2C0;
        inline constexpr uintptr_t Face = 0xC8;
        inline constexpr uintptr_t FallAnimation = 0xD0;
        inline constexpr uintptr_t GraphicTShirt = 0xD8;
        inline constexpr uintptr_t HeadScale = 0x128;
        inline constexpr uintptr_t IdleAnimation = 0xE0;
        inline constexpr uintptr_t JumpAnimation = 0xE8;
        inline constexpr uintptr_t MoodAnimation = 0xF0;
        inline constexpr uintptr_t Pants = 0xF8;
        inline constexpr uintptr_t RunAnimation = 0x100;
        inline constexpr uintptr_t Shirt = 0x108;
        inline constexpr uintptr_t SwimAnimation = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AD088;
        inline constexpr uintptr_t VTableRva = 0x740D4C0;
        inline constexpr uintptr_t WalkAnimation = 0x118;
    }
    namespace HumanoidRigDescription {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t ChestRangeMax = 0x668;
        inline constexpr uintptr_t ChestRangeMin = 0x674;
        inline constexpr uintptr_t ChestSize = 0x878;
        inline constexpr uintptr_t ChestTposeAdjustment = 0x218;
        inline constexpr uintptr_t Creator = 0x99E9510;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AA950;
        inline constexpr uintptr_t VTableRva = 0x74069B0;
        inline constexpr uintptr_t WaistRangeMax = 0x860;
        inline constexpr uintptr_t WaistRangeMin = 0x86C;
        inline constexpr uintptr_t WaistSize = 0x8CC;
        inline constexpr uintptr_t WaistTposeAdjustment = 0x638;
    }
    namespace IKControl {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99E9270;
        inline constexpr uintptr_t Enabled = 0x150;
        inline constexpr uintptr_t EndEffectorOffset = 0xE0;
        inline constexpr uintptr_t Offset = 0x110;
        inline constexpr uintptr_t Priority = 0x140;
        inline constexpr uintptr_t SmoothTime = 0x144;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AA830;
        inline constexpr uintptr_t VTableRva = 0x7406198;
        inline constexpr uintptr_t Weight = 0x14C;
    }
    namespace IXPService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A221E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8806578;
        inline constexpr uintptr_t VTableRva = 0x7487CB0;
    }
    namespace ImageButton {
        inline constexpr uintptr_t BaseClassRva = 0x8830E88;
        inline constexpr uintptr_t ContentImageSize = 0xA9C;
        inline constexpr uintptr_t Creator = 0x99F88E0;
        inline constexpr uintptr_t ImageRectOffset = 0xAA4;
        inline constexpr uintptr_t ImageRectSize = 0xAAC;
        inline constexpr uintptr_t SliceScale = 0xAC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831D40;
        inline constexpr uintptr_t VTableRva = 0x750FB48;
    }
    namespace ImageHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A23E40;
        inline constexpr uintptr_t DoubleSided = 0x1C8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FEC80;
        inline constexpr uintptr_t VTableRva = 0x7462DE8;
    }
    namespace ImageLabel {
        inline constexpr uintptr_t BaseClassRva = 0x882F340;
        inline constexpr uintptr_t ContentImageSize = 0x7BC;
        inline constexpr uintptr_t Creator = 0x99F8690;
        inline constexpr uintptr_t Image = 0x670;
        inline constexpr uintptr_t ImageRectOffset = 0x7C4;
        inline constexpr uintptr_t ImageRectSize = 0x7CC;
        inline constexpr uintptr_t ImageTransparency = 0x7D4;
        inline constexpr uintptr_t SliceCenter = 0x790;
        inline constexpr uintptr_t SliceScale = 0x7E0;
        inline constexpr uintptr_t TileSize = 0x7A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831C98;
        inline constexpr uintptr_t VTableRva = 0x750E7B8;
    }
    namespace InputAction {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A02CD0;
        inline constexpr uintptr_t Enabled = 0xF4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8835320;
        inline constexpr uintptr_t VTableRva = 0x7516C80;
    }
    namespace InputBinding {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t ClampMagnitudeToOne = 0x168;
        inline constexpr uintptr_t Creator = 0x9A02A30;
        inline constexpr uintptr_t Deadzone = 0x11C;
        inline constexpr uintptr_t PointerIndex = 0x140;
        inline constexpr uintptr_t PressedThreshold = 0x144;
        inline constexpr uintptr_t ReleasedThresholdStorage = 0x14C;
        inline constexpr uintptr_t ResponseCurve = 0x150;
        inline constexpr uintptr_t Scale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8678DB0;
        inline constexpr uintptr_t VTableRva = 0x7309CD8;
        inline constexpr uintptr_t Vector2Scale = 0x124;
        inline constexpr uintptr_t Vector3Scale = 0x110;
    }
    namespace InputContext {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A027E0;
        inline constexpr uintptr_t Enabled = 0xA4;
        inline constexpr uintptr_t Priority = 0xA0;
        inline constexpr uintptr_t Sink = 0xA5;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8677E50;
        inline constexpr uintptr_t VTableRva = 0x7308860;
    }
    namespace InsertService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A23500;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8812898;
        inline constexpr uintptr_t VTableRva = 0x74AE030;
    }
    namespace Instance {
        inline constexpr uintptr_t BaseClassRva = 0x8624F30;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassByName = 0x152EA20;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Clone = 0x150A370;
        inline constexpr uintptr_t CreatorFromClass = 0x388EA00;
        inline constexpr uintptr_t Creator_create = 0x0;
        inline constexpr uintptr_t Creator_isCreatable = 0x10;
        inline constexpr uintptr_t Ctrl = 0x10;
        inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x150A6C0;
        inline constexpr uintptr_t FindFirstChild = 0x150A420;
        inline constexpr uintptr_t FindFirstChildOfClass = 0x1D99060;
        inline constexpr uintptr_t FindFirstChildWhichIsA = 0x150A3C0;
        inline constexpr uintptr_t Flags = 0x94;
        inline constexpr uintptr_t FromExisting = 0x205C8B0;
        inline constexpr uintptr_t GetAttribute = 0x1DA3B60;
        inline constexpr uintptr_t GetChildren = 0xF2B990;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t New = 0x205B7F0;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t SetAttribute = 0x1DA2300;
        inline constexpr uintptr_t SetParent = 0x1D9B7D0;
        inline constexpr uintptr_t This = 0x8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86069F8;
        inline constexpr uintptr_t VTableRva = 0x74277E8;
    }
    namespace IntConstrainedValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A493C0;
        inline constexpr uintptr_t MaxValue = 0xA0;
        inline constexpr uintptr_t MinValue = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D448;
        inline constexpr uintptr_t VTableRva = 0x74F2718;
        inline constexpr uintptr_t value = 0xB0;
    }
    namespace IntValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A49170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D3C0;
        inline constexpr uintptr_t VTableRva = 0x74F2220;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace JointInstance {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87228F0;
        inline constexpr uintptr_t VTableRva = 0x739C570;
    }
    namespace JointsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722450;
        inline constexpr uintptr_t VTableRva = 0x73991D8;
    }
    namespace KeyboardService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8820F68;
        inline constexpr uintptr_t VTableRva = 0x74C44D0;
    }
    namespace Keyframe {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99E8DD0;
        inline constexpr uintptr_t Time = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AA400;
        inline constexpr uintptr_t VTableRva = 0x7405988;
    }
    namespace KeyframeSequence {
        inline constexpr uintptr_t BaseClassRva = 0x862EF68;
        inline constexpr uintptr_t Creator = 0x99E8B80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A9D88;
        inline constexpr uintptr_t VTableRva = 0x74050F8;
    }
    namespace KeyframeSequenceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A9CF0;
        inline constexpr uintptr_t VTableRva = 0x7404D00;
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
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827250;
        inline constexpr uintptr_t VTableRva = 0x74D7C00;
    }
    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t Creator = 0x9A21F40;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x88063B8;
        inline constexpr uintptr_t VTableRva = 0x74878D0;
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
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A52B80;
        inline constexpr uintptr_t Magnitude = 0x158;
        inline constexpr uintptr_t MaxForce = 0x15C;
        inline constexpr uintptr_t ReactionForceEnabled = 0x162;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87223D0;
        inline constexpr uintptr_t VTableRva = 0x7398868;
    }
    namespace LineHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A21AA0;
        inline constexpr uintptr_t Thickness = 0x194;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE778;
        inline constexpr uintptr_t VTableRva = 0x7462AD0;
    }
    namespace LinkingService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B5F4B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88657C8;
        inline constexpr uintptr_t VTableRva = 0x7557C40;
    }
    namespace LocalScript {
        inline constexpr uintptr_t BaseClassRva = 0x87BF450;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9A6A6E0;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C2340;
        inline constexpr uintptr_t VTableRva = 0x7430738;
    }
    namespace LocalStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882B308;
        inline constexpr uintptr_t VTableRva = 0x74ED408;
    }
    namespace LocalizationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A81120;
        inline constexpr uintptr_t LocaleManifest = 0x370;
        inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
        inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8795CB0;
        inline constexpr uintptr_t VTableRva = 0x73F2570;
    }
    namespace LocalizationTable {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A80E80;
        inline constexpr uintptr_t IsExemptFromUGCAnalytics = 0xD0;
        inline constexpr uintptr_t SourceLocaleId = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8794DA8;
        inline constexpr uintptr_t VTableRva = 0x73F1928;
    }
    namespace LodDataService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A21560;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88062B8;
        inline constexpr uintptr_t VTableRva = 0x7486C40;
    }
    namespace LogService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A20E60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88125B8;
        inline constexpr uintptr_t VTableRva = 0x74AD8B0;
    }
    namespace LuaB {
        inline constexpr uintptr_t LuaBAssert = 0x2499840;
        inline constexpr uintptr_t LuaBError = 0x2494B90;
        inline constexpr uintptr_t LuaBGcinfo = 0x2497830;
        inline constexpr uintptr_t LuaBGetFenv = 0x2496660;
        inline constexpr uintptr_t LuaBGetMetatable = 0x2495AC0;
        inline constexpr uintptr_t LuaBNewProxy = 0x249A430;
        inline constexpr uintptr_t LuaBNext = 0x2498D60;
        inline constexpr uintptr_t LuaBPrint = 0x2494740;
        inline constexpr uintptr_t LuaBRawEqual = 0x2496950;
        inline constexpr uintptr_t LuaBRawGet = 0x2496A60;
        inline constexpr uintptr_t LuaBRawLen = 0x2497790;
        inline constexpr uintptr_t LuaBRawSet = 0x2496FE0;
        inline constexpr uintptr_t LuaBSelect = 0x24998F0;
        inline constexpr uintptr_t LuaBSetFenv = 0x2496720;
        inline constexpr uintptr_t LuaBSetMetatable = 0x2495C40;
        inline constexpr uintptr_t LuaBTonumber = 0x2494800;
        inline constexpr uintptr_t LuaBTostring = 0x249A3D0;
        inline constexpr uintptr_t LuaBType = 0x2497850;
        inline constexpr uintptr_t LuaBTypeof = 0x24982E0;
    }
    namespace LuaCoroutine {
        inline constexpr uintptr_t Create = 0x24C6DB0;
        inline constexpr uintptr_t Finally = 0x24C8A90;
        inline constexpr uintptr_t IsYieldable = 0x24C7670;
        inline constexpr uintptr_t Running = 0x24C7600;
        inline constexpr uintptr_t Status = 0x24C5AA0;
        inline constexpr uintptr_t Wrap = 0x24C7330;
        inline constexpr uintptr_t Yield = 0x24C75A0;
    }
    namespace LuaSourceContainer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BEEB8;
        inline constexpr uintptr_t VTableRva = 0x742BD60;
    }
    namespace LuaState {
        inline constexpr uintptr_t Base = 0x20;
        inline constexpr uintptr_t CiTop = 0x18;
        inline constexpr uintptr_t Stack = 0x40;
        inline constexpr uintptr_t Top = 0x38;
        inline constexpr uintptr_t Tt = 0x1;
        inline constexpr uintptr_t TypeTag = 0x1;
    }
    namespace Luau {
        inline constexpr uintptr_t CallInfoTop = 0x18;
        inline constexpr uintptr_t StateBase = 0x20;
        inline constexpr uintptr_t StateTop = 0x38;
        inline constexpr uintptr_t TString_Data = 0x18;
        inline constexpr uintptr_t TString_Hash = 0x10;
        inline constexpr uintptr_t TString_Length = 0x14;
        inline constexpr uintptr_t TString_Tag = 0x1;
        inline constexpr uintptr_t TValueSize = 0x10;
        inline constexpr uintptr_t TValue_Size = 0x10;
        inline constexpr uintptr_t TValue_Tag = 0x8;
        inline constexpr uintptr_t TValue_TagNumber = 0x3;
        inline constexpr uintptr_t TValue_TagString = 0x5;
        inline constexpr uintptr_t TValue_TagTable = 0x6;
        inline constexpr uintptr_t TValue_Value = 0x0;
        inline constexpr uintptr_t collectgarbage_wrap = 0x2132CB0;
        inline constexpr uintptr_t loadstring = 0x2133D30;
        inline constexpr uintptr_t luaB_assert = 0x2499840;
        inline constexpr uintptr_t luaB_error = 0x2494B90;
        inline constexpr uintptr_t luaB_gcinfo = 0x2497830;
        inline constexpr uintptr_t luaB_getfenv = 0x2496660;
        inline constexpr uintptr_t luaB_getmetatable = 0x2495AC0;
        inline constexpr uintptr_t luaB_newproxy = 0x249A430;
        inline constexpr uintptr_t luaB_next = 0x2498D60;
        inline constexpr uintptr_t luaB_print = 0x2494740;
        inline constexpr uintptr_t luaB_rawequal = 0x2496950;
        inline constexpr uintptr_t luaB_rawget = 0x2496A60;
        inline constexpr uintptr_t luaB_rawlen = 0x2497790;
        inline constexpr uintptr_t luaB_rawset = 0x2496FE0;
        inline constexpr uintptr_t luaB_select = 0x24998F0;
        inline constexpr uintptr_t luaB_setfenv = 0x2496720;
        inline constexpr uintptr_t luaB_setmetatable = 0x2495C40;
        inline constexpr uintptr_t luaB_tonumber = 0x2494800;
        inline constexpr uintptr_t luaB_tostring = 0x249A3D0;
        inline constexpr uintptr_t luaB_type = 0x2497850;
        inline constexpr uintptr_t luaB_typeof = 0x24982E0;
        inline constexpr uintptr_t luaC_step = 0x2464BB0;
        inline constexpr uintptr_t lua_checkstack = 0x1F64740;
        inline constexpr uintptr_t print_wrap = 0x2134910;
        inline constexpr uintptr_t require = 0x2134A30;
    }
    namespace LuauGlobal {
        inline constexpr uintptr_t GCthreshold = 0x30;
        inline constexpr uintptr_t page_next_all = 0x8;
        inline constexpr uintptr_t totalbytes = 0x38;
    }
    namespace LuauObject {
        inline constexpr uintptr_t page_block = 0x24;
        inline constexpr uintptr_t page_data = 0x40;
        inline constexpr uintptr_t page_size = 0x20;
        inline constexpr uintptr_t string_data = 0x18;
        inline constexpr uintptr_t string_len = 0x14;
        inline constexpr uintptr_t tt = 0x1;
    }
    namespace MakeupDescription {
        inline constexpr uintptr_t AssetId = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A69FA0;
        inline constexpr uintptr_t Order = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B04B8;
        inline constexpr uintptr_t VTableRva = 0x74177B8;
    }
    namespace MarketplaceService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7FF40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x878BAA0;
        inline constexpr uintptr_t VTableRva = 0x73EB4B0;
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
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A209C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8806018;
        inline constexpr uintptr_t VTableRva = 0x7485F70;
    }
    namespace MaterialVariant {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A20770;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FF9B8;
        inline constexpr uintptr_t VTableRva = 0x7468440;
    }
    namespace MemEnforcedLRUCache {
        inline constexpr uintptr_t Head = 0x8;
    }
    namespace MemStorageConnection {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882C150;
        inline constexpr uintptr_t VTableRva = 0x74ECC38;
    }
    namespace MemStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A07400;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882C090;
        inline constexpr uintptr_t VTableRva = 0x74ECEB0;
    }
    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t BaseClassRva = 0x8777618;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t LRUCache = 0x20;
        inline constexpr uintptr_t LRUHolder = 0xC0;
        inline constexpr uintptr_t MeshData = 0x40;
        inline constexpr uintptr_t ToMeshData = 0x40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8778688;
        inline constexpr uintptr_t VTableRva = 0x73E14B8;
    }
    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }
    namespace MeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x8720580;
        inline constexpr uintptr_t Creator = 0x9A52240;
        inline constexpr uintptr_t JointOffset = 0x368;
        inline constexpr uintptr_t MeshContent = 0x300;
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t RenderFidelity = 0x374;
        inline constexpr uintptr_t Texture = 0x340;
        inline constexpr uintptr_t TextureContent = 0x330;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722250;
        inline constexpr uintptr_t VTableRva = 0x7397C78;
        inline constexpr uintptr_t VertexCount = 0x378;
    }
    namespace MessageBusService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A82170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8798540;
        inline constexpr uintptr_t VTableRva = 0x73F4F70;
    }
    namespace MicroProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A69D50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8850830;
        inline constexpr uintptr_t VTableRva = 0x7542548;
    }
    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8;
        inline constexpr uintptr_t AnimationId = 0xA8;
        inline constexpr uintptr_t PrintIdentity = 0x2134930;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Model {
        inline constexpr uintptr_t BaseClassRva = 0x8607380;
        inline constexpr uintptr_t Creator = 0x9A51F00;
        inline constexpr uintptr_t ModelMeshData = 0xE0;
        inline constexpr uintptr_t ModelMeshSize = 0x130;
        inline constexpr uintptr_t PrimaryPart = 0x258;
        inline constexpr uintptr_t Scale = 0x144;
        inline constexpr uintptr_t SlimHash = 0xE8;
        inline constexpr uintptr_t SlimNormalizationData = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86F5E90;
        inline constexpr uintptr_t VTableRva = 0x74A73E0;
        inline constexpr uintptr_t WorldPivotData = 0xF8;
    }
    namespace ModerationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1F020;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8804F08;
        inline constexpr uintptr_t VTableRva = 0x7482A00;
    }
    namespace ModuleScript {
        inline constexpr uintptr_t BaseClassRva = 0x87BEEB8;
        inline constexpr uintptr_t ByteCode = 0x120;
        inline constexpr uintptr_t Creator = 0x9A69B00;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x348;
        inline constexpr uintptr_t IsCoreScript = 0x95;
        inline constexpr uintptr_t LinkedSource = 0x100;
        inline constexpr uintptr_t Source = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C1E48;
        inline constexpr uintptr_t VTableRva = 0x742F908;
    }
    namespace Motor {
        inline constexpr uintptr_t BaseClassRva = 0x87228F0;
        inline constexpr uintptr_t Creator = 0x9A51810;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722860;
        inline constexpr uintptr_t VTableRva = 0x739B4C0;
    }
    namespace Motor6D {
        inline constexpr uintptr_t BaseClassRva = 0x8722860;
        inline constexpr uintptr_t Creator = 0x9A51CB0;
        inline constexpr uintptr_t EnableSkinning = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87228C8;
        inline constexpr uintptr_t VTableRva = 0x739B880;
    }
    namespace MouseHit {
        inline constexpr uintptr_t GetImplHit = 0x896B9D8;
        inline constexpr uintptr_t GetImplHitLegacy = 0x896C3A8;
        inline constexpr uintptr_t Getter = 0xA17930;
    }
    namespace MouseService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A01DE0;
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xF8;
        inline constexpr uintptr_t MousePosition = 0xBC;
        inline constexpr uintptr_t Sensitivity = 0x214;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8820DD8;
        inline constexpr uintptr_t VTableRva = 0x74C35A0;
    }
    namespace NetworkClient {
        inline constexpr uintptr_t BaseClassRva = 0x88460C8;
        inline constexpr uintptr_t Creator = 0x9AFA760;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8846048;
        inline constexpr uintptr_t VTableRva = 0x7535908;
    }
    namespace NoCollisionConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A51570;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8606EA8;
        inline constexpr uintptr_t VTableRva = 0x7396C20;
    }
    namespace NonReplicatedCSGDictionaryService {
        inline constexpr uintptr_t BaseClassRva = 0x8812950;
        inline constexpr uintptr_t Creator = 0x99FFD30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881F040;
        inline constexpr uintptr_t VTableRva = 0x74BC508;
    }
    namespace NotificationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860C8C8;
        inline constexpr uintptr_t VTableRva = 0x7481E58;
    }
    namespace NumberPose {
        inline constexpr uintptr_t BaseClassRva = 0x86274E8;
        inline constexpr uintptr_t Creator = 0x99E8480;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8627BE8;
        inline constexpr uintptr_t VTableRva = 0x72CEB78;
        inline constexpr uintptr_t Value = 0xB8;
    }
    namespace NumberValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A48F20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D340;
        inline constexpr uintptr_t VTableRva = 0x74F1D30;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace Object {
        inline constexpr uintptr_t BaseClassRva = 0x8624EF8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8624F30;
        inline constexpr uintptr_t VTableRva = 0x7426CF8;
    }
    namespace ObjectValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A48C80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D1C0;
        inline constexpr uintptr_t VTableRva = 0x74F10F8;
        inline constexpr uintptr_t Value = 0xA8;
    }
    namespace PVAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FEB08;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE9B0;
        inline constexpr uintptr_t VTableRva = 0x749D918;
    }
    namespace PVInstance {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8607380;
        inline constexpr uintptr_t VTableRva = 0x7396718;
    }
    namespace Packages {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A68F10;
        inline constexpr uintptr_t IsDehydrated = 0xB0;
        inline constexpr uintptr_t SkippedInstancesCount = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880B070;
        inline constexpr uintptr_t VTableRva = 0x749A710;
    }
    namespace Pants {
        inline constexpr uintptr_t BaseClassRva = 0x87B0110;
        inline constexpr uintptr_t Creator = 0x9A68CC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFE08;
        inline constexpr uintptr_t VTableRva = 0x7415EE8;
    }
    namespace Part {
        inline constexpr uintptr_t BaseClassRva = 0x8720B28;
        inline constexpr uintptr_t Creator = 0x9A50E80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720B08;
        inline constexpr uintptr_t VTableRva = 0x73960D0;
    }
    namespace PartAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FEB08;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88018A8;
        inline constexpr uintptr_t VTableRva = 0x749E5C8;
    }
    namespace PartOperation {
        inline constexpr uintptr_t BaseClassRva = 0x8720580;
        inline constexpr uintptr_t ChildData = 0x330;
        inline constexpr uintptr_t ChildData2 = 0x390;
        inline constexpr uintptr_t ComponentIndex = 0x3A8;
        inline constexpr uintptr_t Creator = 0x9A510D0;
        inline constexpr uintptr_t DCDPropertyData = 0x350;
        inline constexpr uintptr_t MeshData = 0x368;
        inline constexpr uintptr_t MeshData2 = 0x3A0;
        inline constexpr uintptr_t SmoothingAngle = 0x3B4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8721F80;
        inline constexpr uintptr_t VTableRva = 0x7393200;
    }
    namespace PartOperationAsset {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A51320;
        inline constexpr uintptr_t MeshData = 0xB8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8711A38;
        inline constexpr uintptr_t VTableRva = 0x7371238;
    }
    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Creator = 0x9A1DAE0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FDF20;
        inline constexpr uintptr_t VTableRva = 0x745EFC0;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }
    namespace ParticleEmitter2D {
        inline constexpr uintptr_t Acceleration = 0x508;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Blend = 0x568;
        inline constexpr uintptr_t Brightness = 0x56C;
        inline constexpr uintptr_t Creator = 0x99F7D00;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831848;
        inline constexpr uintptr_t VTableRva = 0x750B870;
        inline constexpr uintptr_t WarpEnabled = 0x5A5;
        inline constexpr uintptr_t WarpRotSpeed = 0x558;
        inline constexpr uintptr_t WarpRotation = 0x560;
        inline constexpr uintptr_t ZIndex = 0x59C;
    }
    namespace Path2D {
        inline constexpr uintptr_t BaseClassRva = 0x865AC68;
        inline constexpr uintptr_t Creator = 0x99F7AA0;
        inline constexpr uintptr_t SelectedControlPoint = 0xD4;
        inline constexpr uintptr_t Transparency = 0xDC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x865AC90;
        inline constexpr uintptr_t VTableRva = 0x72F5D58;
    }
    namespace PathfindingLink {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99F0270;
        inline constexpr uintptr_t IsBidirectional = 0xE0;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8606A78;
        inline constexpr uintptr_t VTableRva = 0x72DC4A0;
    }
    namespace PathfindingModifier {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99F0020;
        inline constexpr uintptr_t Label = 0xA0;
        inline constexpr uintptr_t PassThrough = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8637D40;
        inline constexpr uintptr_t VTableRva = 0x72DAFE0;
    }
    namespace PathfindingService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x99EFDB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86384D0;
        inline constexpr uintptr_t VTableRva = 0x72DBFC0;
    }
    namespace PermissionsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803FA0;
        inline constexpr uintptr_t VTableRva = 0x7480878;
    }
    namespace PhysicsActivitySensor {
        inline constexpr uintptr_t Active = 0x250;
        inline constexpr uintptr_t BaseClassRva = 0x8720F48;
        inline constexpr uintptr_t Creator = 0x9A50C30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87218A8;
        inline constexpr uintptr_t VTableRva = 0x73903A8;
    }
    namespace PhysicsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87101C0;
        inline constexpr uintptr_t VTableRva = 0x736F660;
    }
    namespace PitchShiftSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5AAF0;
        inline constexpr uintptr_t Octave = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C2B8;
        inline constexpr uintptr_t VTableRva = 0x751F8C8;
    }
    namespace PlaceSettings {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A68A70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880AFE8;
        inline constexpr uintptr_t VTableRva = 0x7499F88;
    }
    namespace PlatformCloudStorageService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B3DB70;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8860768;
        inline constexpr uintptr_t VTableRva = 0x75545E0;
    }
    namespace PlatformFriendsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B3DDC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8860C88;
        inline constexpr uintptr_t VTableRva = 0x7554BD0;
    }
    namespace PlatformLibraries {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1D190;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803DB8;
        inline constexpr uintptr_t VTableRva = 0x7480100;
    }
    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t AppearanceDidLoad = 0x3FC;
        inline constexpr uintptr_t AutoJumpEnabled = 0x3FD;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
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
        inline constexpr uintptr_t Creator = 0x9A04170;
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
        inline constexpr uintptr_t Mouse = 0x1360;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t NeedRegionalFallback = 0x408;
        inline constexpr uintptr_t Neutral = 0x409;
        inline constexpr uintptr_t RawJoinData = 0x1A0;
        inline constexpr uintptr_t SimulationRadius = 0x3E8;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t Teleported = 0x40A;
        inline constexpr uintptr_t TeleportedIn = 0x40B;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A570;
        inline constexpr uintptr_t User = 0xA0;
        inline constexpr uintptr_t UserId = 0xB8;
        inline constexpr uintptr_t VREnabled = 0x40D;
        inline constexpr uintptr_t VTableRva = 0x74E7030;
        inline constexpr uintptr_t VoiceChatVolume = 0x3F8;
    }
    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x99E51A0;
    }
    namespace PlayerEmulatorService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A80C30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8793A50;
        inline constexpr uintptr_t VTableRva = 0x73F0B70;
    }
    namespace PlayerGui {
        inline constexpr uintptr_t BaseClassRva = 0x8831248;
        inline constexpr uintptr_t Creator = 0x99F75B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831120;
        inline constexpr uintptr_t VTableRva = 0x75077D8;
    }
    namespace PlayerHydrationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A05C60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881D7C0;
        inline constexpr uintptr_t VTableRva = 0x74B9A28;
    }
    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }
    namespace PlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A03F20;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A100;
        inline constexpr uintptr_t VTableRva = 0x74E5C28;
    }
    namespace Players {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A088;
        inline constexpr uintptr_t VTableRva = 0x74E5988;
    }
    namespace PointLight {
        inline constexpr uintptr_t BaseClassRva = 0x8827250;
        inline constexpr uintptr_t Creator = 0x9A1CCE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88272B0;
        inline constexpr uintptr_t VTableRva = 0x74D7E88;
    }
    namespace PointsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1CA90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803D00;
        inline constexpr uintptr_t VTableRva = 0x747FC08;
    }
    namespace PolicyService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A809E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8793998;
        inline constexpr uintptr_t VTableRva = 0x73F05F8;
    }
    namespace Pose {
        inline constexpr uintptr_t BaseClassRva = 0x86274E8;
        inline constexpr uintptr_t CFrame = 0xB8;
        inline constexpr uintptr_t Creator = 0x99E7FD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86273C8;
        inline constexpr uintptr_t VTableRva = 0x72CDBC8;
    }
    namespace PoseBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86274E8;
        inline constexpr uintptr_t VTableRva = 0x72CDE50;
    }
    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t Flags = 0x1BE;
        inline constexpr uintptr_t Geometry = 0x210;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialType = 0x256;
        inline constexpr uintptr_t Orientation = 0xB0;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t PrimitiveFlags = 0x1BE;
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
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1C840;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803BD0;
        inline constexpr uintptr_t VTableRva = 0x747F708;
    }
    namespace ProceduralModel {
        inline constexpr uintptr_t BaseClassRva = 0x86F5E90;
        inline constexpr uintptr_t Creator = 0x9A1C5A0;
        inline constexpr uintptr_t Dirty = 0x37C;
        inline constexpr uintptr_t Size = 0x370;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803A98;
        inline constexpr uintptr_t VTableRva = 0x747ED98;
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
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t CollisionGroup = 0xB8;
        inline constexpr uintptr_t Creator = 0x9A1C0B0;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t GamepadKeyCode = 0x124;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t InputHoldBegin = 0x36E6990;
        inline constexpr uintptr_t InputHoldEnd = 0x36E6A70;
        inline constexpr uintptr_t KeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
        inline constexpr uintptr_t Trigger = 0x36E6440;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803948;
        inline constexpr uintptr_t VTableRva = 0x747E3B0;
    }
    namespace ProximityPromptService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1BE60;
        inline constexpr uintptr_t Enabled = 0xD0;
        inline constexpr uintptr_t MaxIndicatorsVisible = 0xC8;
        inline constexpr uintptr_t MaxPromptsVisible = 0xCC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88037E8;
        inline constexpr uintptr_t VTableRva = 0x747DC08;
    }
    namespace PyramidHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A1B720;
        inline constexpr uintptr_t Sides = 0x198;
        inline constexpr uintptr_t Size = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE608;
        inline constexpr uintptr_t VTableRva = 0x74620B0;
    }
    namespace RBXtransport {
        inline constexpr uintptr_t AppRTTI = 0x7B91D38;
        inline constexpr uintptr_t ClientDestructor = 0x4189D50;
        inline constexpr uintptr_t ClientRtti = 0x7C1C018;
        inline constexpr uintptr_t ClientVTable = 0x74B6E80;
    }
    namespace RakNet {
        inline constexpr uintptr_t Connect = 0x2E8CE10;
        inline constexpr uintptr_t ConvertItemEnumToString = 0x4CEAA40;
        inline constexpr uintptr_t DeallocatePacket = 0x2EB1840;
        inline constexpr uintptr_t Receive = 0x2E91070;
        inline constexpr uintptr_t Send = 0x2E90A50;
        inline constexpr uintptr_t Shutdown = 0x2E8CFA0;
        inline constexpr uintptr_t Startup = 0x2E8A540;
        inline constexpr uintptr_t VTableRva = 0x744FDF0;
    }
    namespace Raycast {
        inline constexpr uintptr_t BlockCast = 0xE0FB80;
        inline constexpr uintptr_t BoundDescName = 0x8;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8A015B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t RaycastBoundFnRva = 0xE0E4C0;
        inline constexpr uintptr_t RaycastDescriptorRva = 0x8A015B0;
        inline constexpr uintptr_t SphereCast = 0xE0EAB0;
    }
    namespace RbxAnalyticsService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A7D910;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8778430;
        inline constexpr uintptr_t VTableRva = 0x73E08E8;
    }
    namespace RecommendationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9AF9AA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x884A110;
        inline constexpr uintptr_t VTableRva = 0x753B1A8;
    }
    namespace Reflection {
        inline constexpr uintptr_t ClassDescCreatable = 0x1C4;
        inline constexpr uintptr_t CreatorTable = 0x9A92608;
        inline constexpr uintptr_t EntryValue = 0x8;
        inline constexpr uintptr_t TableEmpty = 0x0;
        inline constexpr uintptr_t TableEnd = 0x8;
        inline constexpr uintptr_t TableStart = 0x0;
        inline constexpr uintptr_t TableStride = 0x10;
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
        inline constexpr uintptr_t BaseClassRva = 0x88112F8;
        inline constexpr uintptr_t Creator = 0x9A1AB80;
        inline constexpr uintptr_t FireServer = 0x3AC3B20;
        inline constexpr uintptr_t InstanceArgumentMeta0 = 0x9A92700;
        inline constexpr uintptr_t InstanceArgumentMeta1 = 0x99C40E0;
        inline constexpr uintptr_t OnClientEvent = 0x3AC2C10;
        inline constexpr uintptr_t OnServerEvent = 0x3AC2BC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8811F58;
        inline constexpr uintptr_t VTableRva = 0x74AC680;
    }
    namespace RemoteFunction {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A1A930;
        inline constexpr uintptr_t InvokeServer = 0x3B8E9D0;
        inline constexpr uintptr_t OnClientInvoke = 0x3B8F140;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8811E10;
        inline constexpr uintptr_t VTableRva = 0x74AC130;
    }
    namespace RemoteSpy {
        inline constexpr uintptr_t RemoteEventVTableRva = 0x74AC680;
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
        inline constexpr uintptr_t SkyValid = 0x28D;
        inline constexpr uintptr_t SkyboxValid = 0x28D;
        inline constexpr uintptr_t VisualEngine = 0x20;
    }
    namespace RenderingTest {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A1A6E0;
        inline constexpr uintptr_t Description = 0xA0;
        inline constexpr uintptr_t PerfTest = 0x124;
        inline constexpr uintptr_t ShouldSkip = 0x125;
        inline constexpr uintptr_t Ticket = 0xC0;
        inline constexpr uintptr_t Timeout = 0x120;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860C6B0;
        inline constexpr uintptr_t VTableRva = 0x747D940;
    }
    namespace ReplicatedFirst {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A1A490;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88035B0;
        inline constexpr uintptr_t VTableRva = 0x747D380;
    }
    namespace ReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A06F40;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882B6F0;
        inline constexpr uintptr_t VTableRva = 0x74EAA20;
    }
    namespace ReverbSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A5A8A0;
        inline constexpr uintptr_t DecayTime = 0xE0;
        inline constexpr uintptr_t Density = 0xE4;
        inline constexpr uintptr_t Diffusion = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C0D8;
        inline constexpr uintptr_t VTableRva = 0x751EF80;
        inline constexpr uintptr_t WetLevel = 0xF0;
    }
    namespace RigidConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4F990;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87212C8;
        inline constexpr uintptr_t VTableRva = 0x738D6C8;
    }
    namespace RobloxReplicatedStorage {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A06CF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882B628;
        inline constexpr uintptr_t VTableRva = 0x74EA7A8;
    }
    namespace RobloxServerStorage {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A06AA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882B550;
        inline constexpr uintptr_t VTableRva = 0x74EA288;
    }
    namespace RobloxString {
        inline constexpr uintptr_t Size = 0x10;
        inline constexpr uintptr_t SsoCapacity = 0xF;
    }
    namespace RocketPropulsion {
        inline constexpr uintptr_t BaseClassRva = 0x860DCB0;
        inline constexpr uintptr_t CartoonFactor = 0x298;
        inline constexpr uintptr_t Creator = 0x9A4F6F0;
        inline constexpr uintptr_t MaxSpeed = 0x29C;
        inline constexpr uintptr_t MaxThrust = 0x2A0;
        inline constexpr uintptr_t TargetRadius = 0x2A4;
        inline constexpr uintptr_t ThrustD = 0x2A8;
        inline constexpr uintptr_t ThrustP = 0x2AC;
        inline constexpr uintptr_t TurnD = 0x2B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8828970;
        inline constexpr uintptr_t VTableRva = 0x74E10E8;
    }
    namespace RodConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4F4A0;
        inline constexpr uintptr_t Length = 0x158;
        inline constexpr uintptr_t LimitAngle0 = 0x15C;
        inline constexpr uintptr_t LimitAngle1 = 0x160;
        inline constexpr uintptr_t LimitsEnabled = 0x168;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8721100;
        inline constexpr uintptr_t VTableRva = 0x738CAA0;
    }
    namespace RopeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4F250;
        inline constexpr uintptr_t Length = 0x158;
        inline constexpr uintptr_t Restitution = 0x15C;
        inline constexpr uintptr_t Thickness = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8721090;
        inline constexpr uintptr_t VTableRva = 0x738C2D0;
        inline constexpr uintptr_t WinchResponsiveness = 0x168;
        inline constexpr uintptr_t WinchSpeed = 0x16C;
        inline constexpr uintptr_t WinchTarget = 0x170;
    }
    namespace RtMessagingService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A66180;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87B01A0;
        inline constexpr uintptr_t VTableRva = 0x7417260;
    }
    namespace RunService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t HeartbeatFPS = 0xC8;
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8811D18;
        inline constexpr uintptr_t VTableRva = 0x74ABE20;
    }
    namespace RunningAverageItemDouble {
        inline constexpr uintptr_t BaseClassRva = 0x86B6368;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801D98;
        inline constexpr uintptr_t VTableRva = 0x7474888;
    }
    namespace RunningAverageItemInt {
        inline constexpr uintptr_t BaseClassRva = 0x86B6368;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801A50;
        inline constexpr uintptr_t VTableRva = 0x7474B08;
    }
    namespace RuntimeContentService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A191B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8811A90;
        inline constexpr uintptr_t VTableRva = 0x74AB890;
    }
    namespace RuntimeScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8747DD0;
        inline constexpr uintptr_t VTableRva = 0x73BFD48;
    }
    namespace SafetyService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A65CD0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87C46B0;
        inline constexpr uintptr_t VTableRva = 0x74352E0;
    }
    namespace ScreenGui {
        inline constexpr uintptr_t BaseClassRva = 0x87743B8;
        inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
        inline constexpr uintptr_t Creator = 0x99F7110;
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t Enabled = 0x260;
        inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
        inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
        inline constexpr uintptr_t ScreenInsets = 0x510;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88315A0;
        inline constexpr uintptr_t VTableRva = 0x750A168;
        inline constexpr uintptr_t ZIndexBehavior = 0x25C;
    }
    namespace ScreenshotHud {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t CloseButtonPosition = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88030B8;
        inline constexpr uintptr_t VTableRva = 0x747BA00;
    }
    namespace Script {
        inline constexpr uintptr_t BaseClassRva = 0x87BEF90;
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t Creator = 0x9A650F0;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t Source = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BF450;
        inline constexpr uintptr_t VTableRva = 0x742D3A8;
    }
    namespace ScriptContext {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A65A80;
        inline constexpr uintptr_t Resume = 0x207BFB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BEFB8;
        inline constexpr uintptr_t VTable = 0x742C370;
        inline constexpr uintptr_t VTableRva = 0x742C370;
    }
    namespace ScriptProfilerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A65340;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BF4D0;
        inline constexpr uintptr_t VTableRva = 0x742D928;
    }
    namespace ScriptRegistrationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A64EA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BF418;
        inline constexpr uintptr_t VTableRva = 0x742CD60;
    }
    namespace ScriptService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87441B0;
        inline constexpr uintptr_t VTableRva = 0x73BDCD8;
    }
    namespace ScrollingFrame {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t CanvasPosition = 0x73C;
        inline constexpr uintptr_t Creator = 0x99F6EC0;
        inline constexpr uintptr_t ScrollRate = 0x76C;
        inline constexpr uintptr_t SmoothScroll = 0x77D;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8831418;
        inline constexpr uintptr_t VTableRva = 0x7508478;
    }
    namespace Seat {
        inline constexpr uintptr_t BaseClassRva = 0x8720B08;
        inline constexpr uintptr_t Creator = 0x9A4E8C0;
        inline constexpr uintptr_t Occupant = 0x200;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8721008;
        inline constexpr uintptr_t VTableRva = 0x738BA98;
    }
    namespace Selection {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t ShowActiveInstanceHighlight = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860C5F8;
        inline constexpr uintptr_t VTableRva = 0x74616F0;
    }
    namespace SelectionBox {
        inline constexpr uintptr_t BaseClassRva = 0x8802F58;
        inline constexpr uintptr_t Creator = 0x9A18610;
        inline constexpr uintptr_t StudioSelectionBox = 0x104;
        inline constexpr uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr uintptr_t SurfaceTransparency = 0x100;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8803010;
        inline constexpr uintptr_t VTableRva = 0x747B188;
    }
    namespace SelectionLasso {
        inline constexpr uintptr_t BaseClassRva = 0x87FEB08;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8802DA0;
        inline constexpr uintptr_t VTableRva = 0x747A718;
    }
    namespace SelectionPointLasso {
        inline constexpr uintptr_t BaseClassRva = 0x8802DA0;
        inline constexpr uintptr_t Creator = 0x9A17E80;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8802E70;
        inline constexpr uintptr_t VTableRva = 0x7479D88;
    }
    namespace SelectionSphere {
        inline constexpr uintptr_t BaseClassRva = 0x87FE9B0;
        inline constexpr uintptr_t Creator = 0x9A17980;
        inline constexpr uintptr_t SurfaceColor3 = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8802CE8;
        inline constexpr uintptr_t VTableRva = 0x7479670;
    }
    namespace SensorBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720F48;
        inline constexpr uintptr_t VTableRva = 0x738A878;
    }
    namespace ServiceProvider {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860A908;
        inline constexpr uintptr_t VTableRva = 0x7452178;
    }
    namespace SessionService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x99F1110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x863AF88;
        inline constexpr uintptr_t VTableRva = 0x72DEA48;
    }
    namespace SharedTableRegistry {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A64770;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87BF2E8;
        inline constexpr uintptr_t VTableRva = 0x742C5F0;
    }
    namespace Shirt {
        inline constexpr uintptr_t BaseClassRva = 0x87B0110;
        inline constexpr uintptr_t Creator = 0x9A642D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFE28;
        inline constexpr uintptr_t VTableRva = 0x74161A0;
    }
    namespace ShirtGraphic {
        inline constexpr uintptr_t BaseClassRva = 0x87B0080;
        inline constexpr uintptr_t Creator = 0x9A64520;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFF50;
        inline constexpr uintptr_t VTableRva = 0x7416D00;
    }
    namespace Signals {
        inline constexpr uintptr_t Disconnect = 0x1F6C6E0;
        inline constexpr uintptr_t FireMouseClick = 0xF8;
        inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
        inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
        inline constexpr uintptr_t FireRightMouseClick = 0x100;
        inline constexpr uintptr_t IsLegalSendEvent = 0x4357880;
    }
    namespace SkateboardController {
        inline constexpr uintptr_t BaseClassRva = 0x8800498;
        inline constexpr uintptr_t Creator = 0x9A16DF0;
        inline constexpr uintptr_t Throttle = 0x104;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827898;
        inline constexpr uintptr_t VTableRva = 0x74DAF50;
    }
    namespace SkateboardPlatform {
        inline constexpr uintptr_t BaseClassRva = 0x8720B08;
        inline constexpr uintptr_t Creator = 0x9A4E380;
        inline constexpr uintptr_t Steer = 0x214;
        inline constexpr uintptr_t Throttle = 0x218;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720DB8;
        inline constexpr uintptr_t VTableRva = 0x738A258;
    }
    namespace Skin {
        inline constexpr uintptr_t BaseClassRva = 0x87B0080;
        inline constexpr uintptr_t Creator = 0x9A64080;
        inline constexpr uintptr_t SkinColor = 0xA8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFFD8;
        inline constexpr uintptr_t VTableRva = 0x7416438;
    }
    namespace Sky {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t CelestialBodiesShown = 0x238;
        inline constexpr uintptr_t Creator = 0x9A16BA0;
        inline constexpr uintptr_t DrawAdv = 0x3E576EA;
        inline constexpr uintptr_t DrawCubeCallB = 0x3E51775;
        inline constexpr uintptr_t DrawSkyEnv = 0x3E56E10;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827828;
        inline constexpr uintptr_t VTableRva = 0x74DAA58;
    }
    namespace SlimAnimationReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A166B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8802700;
        inline constexpr uintptr_t VTableRva = 0x74778A8;
    }
    namespace SlimContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8777618;
        inline constexpr uintptr_t Creator = 0x9A7D220;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87776F0;
        inline constexpr uintptr_t VTableRva = 0x73DF708;
    }
    namespace SlimReplicationService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A16210;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88025A0;
        inline constexpr uintptr_t VTableRva = 0x7476ED8;
    }
    namespace Smoke {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A15D70;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t Opacity = 0xB4;
        inline constexpr uintptr_t RiseVelocity = 0xB8;
        inline constexpr uintptr_t Size = 0xBC;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88277B8;
        inline constexpr uintptr_t VTableRva = 0x74DA558;
    }
    namespace SmoothClusterGeometry {
        inline constexpr uintptr_t GridOld = 0x48;
        inline constexpr uintptr_t RegionCount = 0xB0;
        inline constexpr uintptr_t Regions = 0xA8;
    }
    namespace Snap {
        inline constexpr uintptr_t BaseClassRva = 0x87228F0;
        inline constexpr uintptr_t Creator = 0x9A4DED0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87227C8;
        inline constexpr uintptr_t VTableRva = 0x739C810;
    }
    namespace SocialService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A158D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88118F8;
        inline constexpr uintptr_t VTableRva = 0x74AAB50;
    }
    namespace SolidModelContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8777618;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801FC0;
        inline constexpr uintptr_t VTableRva = 0x7475CE0;
    }
    namespace Sound {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5A150;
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
        inline constexpr uintptr_t RollOffMode = 0x108;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t TimePositionReplicator = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883BAC0;
        inline constexpr uintptr_t VTableRva = 0x751C368;
        inline constexpr uintptr_t Volume = 0x110;
    }
    namespace SoundGroup {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A5A400;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C498;
        inline constexpr uintptr_t VTableRva = 0x7520958;
        inline constexpr uintptr_t Volume = 0xA0;
    }
    namespace SoundService {
        inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A153B0;
        inline constexpr uintptr_t DiffractionEnabled = 0x161;
        inline constexpr uintptr_t DistanceFactor = 0x14C;
        inline constexpr uintptr_t DopplerScale = 0x150;
        inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
        inline constexpr uintptr_t ListenerCFrame = 0x108;
        inline constexpr uintptr_t OcclusionEnabled = 0x163;
        inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
        inline constexpr uintptr_t ReverbEnabled = 0x165;
        inline constexpr uintptr_t RolloffScale = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883B018;
        inline constexpr uintptr_t VTableRva = 0x751BEB8;
    }
    namespace Sparkles {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A15150;
        inline constexpr uintptr_t Enabled = 0xB4;
        inline constexpr uintptr_t SparkleColor = 0xA0;
        inline constexpr uintptr_t TimeScale = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801F40;
        inline constexpr uintptr_t VTableRva = 0x74757A0;
    }
    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1D8;
        inline constexpr uintptr_t BaseClassRva = 0x8720B08;
        inline constexpr uintptr_t Creator = 0x9A4DC80;
        inline constexpr uintptr_t Duration = 0x1D0;
        inline constexpr uintptr_t Enabled = 0x174;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720C78;
        inline constexpr uintptr_t VTableRva = 0x7387960;
    }
    namespace SpawnerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720A60;
        inline constexpr uintptr_t VTableRva = 0x7387640;
    }
    namespace SpecialMesh {
        inline constexpr uintptr_t BaseClassRva = 0x881EF60;
        inline constexpr uintptr_t Creator = 0x99FFAE0;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881EEB0;
        inline constexpr uintptr_t VTableRva = 0x74BBAD8;
        inline constexpr uintptr_t VertexColor = 0xB8;
    }
    namespace SphereHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A14CA0;
        inline constexpr uintptr_t DoubleSided = 0x198;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE8B0;
        inline constexpr uintptr_t VTableRva = 0x7461D88;
    }
    namespace SpotLight {
        inline constexpr uintptr_t BaseClassRva = 0x8827250;
        inline constexpr uintptr_t Creator = 0x9A14A50;
        inline constexpr uintptr_t Range = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827360;
        inline constexpr uintptr_t VTableRva = 0x74D80F0;
    }
    namespace SpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Coils = 0x158;
        inline constexpr uintptr_t Creator = 0x9A4DA30;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t FreeLength = 0x160;
        inline constexpr uintptr_t MaxLength = 0x168;
        inline constexpr uintptr_t MinLength = 0x16C;
        inline constexpr uintptr_t Radius = 0x170;
        inline constexpr uintptr_t Stiffness = 0x174;
        inline constexpr uintptr_t Thickness = 0x178;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720928;
        inline constexpr uintptr_t VTableRva = 0x7386648;
    }
    namespace StarterCharacterScripts {
        inline constexpr uintptr_t BaseClassRva = 0x882A298;
        inline constexpr uintptr_t Creator = 0x9A0B830;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A1C8;
        inline constexpr uintptr_t VTableRva = 0x74E65C8;
    }
    namespace StarterGear {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A145B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827550;
        inline constexpr uintptr_t VTableRva = 0x74D9308;
    }
    namespace StarterGui {
        inline constexpr uintptr_t BaseClassRva = 0x8831248;
        inline constexpr uintptr_t ProcessUserInput = 0x184;
        inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88310C8;
        inline constexpr uintptr_t VTableRva = 0x7507FF0;
    }
    namespace StarterPack {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827600;
        inline constexpr uintptr_t VTableRva = 0x74D99D8;
    }
    namespace StarterPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t CameraMaxZoomDistance = 0xC4;
        inline constexpr uintptr_t CameraMinZoomDistance = 0xC8;
        inline constexpr uintptr_t CharacterJumpHeight = 0xD0;
        inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xD8;
        inline constexpr uintptr_t CharacterWalkSpeed = 0xDC;
        inline constexpr uintptr_t Creator = 0x9A05520;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A6D0;
        inline constexpr uintptr_t VTableRva = 0x74E73E0;
    }
    namespace StarterPlayerScripts {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A039E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882A298;
        inline constexpr uintptr_t VTableRva = 0x74E6830;
    }
    namespace StateMachineTransitionDefinition {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99E7630;
        inline constexpr uintptr_t Priority = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8625698;
        inline constexpr uintptr_t VTableRva = 0x72CBC08;
    }
    namespace Stats {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801E68;
        inline constexpr uintptr_t VTableRva = 0x7473E48;
    }
    namespace StatsItem {
        inline constexpr uintptr_t BaseClassRva = 0x86B6368;
        inline constexpr uintptr_t TypeDescriptorRva = 0x880BC20;
        inline constexpr uintptr_t VTableRva = 0x749E9C8;
        inline constexpr uintptr_t Value = 0x98;
    }
    namespace Status {
        inline constexpr uintptr_t BaseClassRva = 0x86F5E90;
        inline constexpr uintptr_t Creator = 0x9A63BE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFD28;
        inline constexpr uintptr_t VTableRva = 0x7414DB0;
    }
    namespace StringValue {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A487E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D240;
        inline constexpr uintptr_t VTableRva = 0x74F1380;
    }
    namespace StudioData {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A13C40;
        inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88019B8;
        inline constexpr uintptr_t VTableRva = 0x7472F50;
    }
    namespace StyleDerive {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A86440;
        inline constexpr uintptr_t Index = 0xB0;
        inline constexpr uintptr_t Priority = 0xB4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A47A8;
        inline constexpr uintptr_t VTableRva = 0x7400F28;
    }
    namespace StyleLink {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A861A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A4718;
        inline constexpr uintptr_t VTableRva = 0x7400A58;
    }
    namespace StyleQuery {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x99F69C0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830FA8;
        inline constexpr uintptr_t VTableRva = 0x7506AE0;
    }
    namespace StyleRule {
        inline constexpr uintptr_t BaseClassRva = 0x87A4480;
        inline constexpr uintptr_t Creator = 0x9A85F50;
        inline constexpr uintptr_t Index = 0x158;
        inline constexpr uintptr_t Priority = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A4658;
        inline constexpr uintptr_t VTableRva = 0x7400300;
    }
    namespace StyleSheet {
        inline constexpr uintptr_t BaseClassRva = 0x87A4480;
        inline constexpr uintptr_t Creator = 0x9A85D00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A45D0;
        inline constexpr uintptr_t VTableRva = 0x73FFDF0;
    }
    namespace StylingService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A85A90;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87A40F0;
        inline constexpr uintptr_t VTableRva = 0x73FF910;
    }
    namespace SunRaysEffect {
        inline constexpr uintptr_t BaseClassRva = 0x87FE058;
        inline constexpr uintptr_t Creator = 0x99FE610;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE0D8;
        inline constexpr uintptr_t VTableRva = 0x745F4B0;
    }
    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A139F0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801928;
        inline constexpr uintptr_t VTableRva = 0x7472760;
    }
    namespace SurfaceGui {
        inline constexpr uintptr_t AlwaysOnTop = 0x634;
        inline constexpr uintptr_t BaseClassRva = 0x8774328;
        inline constexpr uintptr_t Brightness = 0x610;
        inline constexpr uintptr_t CanvasSize = 0x608;
        inline constexpr uintptr_t ClipsDescendants = 0x635;
        inline constexpr uintptr_t Creator = 0x99F64D0;
        inline constexpr uintptr_t MaxDistance = 0x61C;
        inline constexpr uintptr_t ToolPunchThroughDistance = 0x62C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882F240;
        inline constexpr uintptr_t VTableRva = 0x74F91A0;
        inline constexpr uintptr_t ZOffset = 0x630;
    }
    namespace SurfaceGuiBase {
        inline constexpr uintptr_t BaseClassRva = 0x87743B8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8774328;
        inline constexpr uintptr_t VTableRva = 0x7505EC8;
    }
    namespace SurfaceLight {
        inline constexpr uintptr_t BaseClassRva = 0x8827250;
        inline constexpr uintptr_t Creator = 0x9A137A0;
        inline constexpr uintptr_t Range = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827408;
        inline constexpr uintptr_t VTableRva = 0x74D8398;
    }
    namespace SwimController {
        inline constexpr uintptr_t AccelerationTime = 0xC8;
        inline constexpr uintptr_t BaseClassRva = 0x8720838;
        inline constexpr uintptr_t Creator = 0x9A4D7E0;
        inline constexpr uintptr_t PitchMaxTorque = 0xCC;
        inline constexpr uintptr_t PitchSpeedFactor = 0xD0;
        inline constexpr uintptr_t RollSpeedFactor = 0xD8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87207A8;
        inline constexpr uintptr_t VTableRva = 0x73861D0;
    }
    namespace Task {
        inline constexpr uintptr_t Wait = 0x213D4F0;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t Creator = 0x9A132F0;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFPS = 0xB0;
        inline constexpr uintptr_t Pointer = 0x9AAE938;
    }
    namespace Team {
        inline constexpr uintptr_t AutoAssignable = 0xA4;
        inline constexpr uintptr_t AutoColorCharacters = 0xA5;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t BrickColor = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A12E50;
        inline constexpr uintptr_t Score = 0x9C;
        inline constexpr uintptr_t TeamColor = 0xA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88014A8;
        inline constexpr uintptr_t VTableRva = 0x74707B8;
    }
    namespace Teams {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A12C00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801410;
        inline constexpr uintptr_t VTableRva = 0x7470260;
    }
    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t EntryStride = 0x88;
    }
    namespace TelemetryService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B3E2A0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8861E90;
        inline constexpr uintptr_t VTableRva = 0x7555990;
    }
    namespace TeleportOptions {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A12750;
        inline constexpr uintptr_t ForcePublicServer = 0x118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86B3620;
        inline constexpr uintptr_t VTableRva = 0x732E6B0;
    }
    namespace TeleportService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t CustomizedTeleportUI = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8810F30;
        inline constexpr uintptr_t VTableRva = 0x74A7A70;
    }
    namespace TemporaryCageMeshProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AFA20;
        inline constexpr uintptr_t VTableRva = 0x74146D8;
    }
    namespace Terrain {
        inline constexpr uintptr_t BaseClassRva = 0x86073A8;
        inline constexpr uintptr_t Creator = 0x9A0AEF0;
        inline constexpr uintptr_t Decoration = 0x1F0;
        inline constexpr uintptr_t ExpandedTerrainResolved = 0x1F1;
        inline constexpr uintptr_t GrassLength = 0x1D8;
        inline constexpr uintptr_t MaterialColors = 0x4A8;
        inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x1F2;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8811408;
        inline constexpr uintptr_t VTableRva = 0x74A8C10;
        inline constexpr uintptr_t WaterColor = 0x1C8;
        inline constexpr uintptr_t WaterReflectance = 0x1E0;
        inline constexpr uintptr_t WaterTransparency = 0x1E4;
        inline constexpr uintptr_t WaterWaveSize = 0x1E8;
        inline constexpr uintptr_t WaterWaveSpeed = 0x1EC;
    }
    namespace TerrainDetail {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t ColorMapContent = 0xA0;
        inline constexpr uintptr_t Creator = 0x9A0B5E0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xD0;
        inline constexpr uintptr_t EmissiveStrength = 0x1CC;
        inline constexpr uintptr_t EmissiveTint = 0x1C0;
        inline constexpr uintptr_t MetalnessMapContent = 0x100;
        inline constexpr uintptr_t NormalMapContent = 0x130;
        inline constexpr uintptr_t RoughnessMapContent = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x1D8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FF990;
        inline constexpr uintptr_t VTableRva = 0x7467E80;
    }
    namespace TerrainGrid {
        inline constexpr uintptr_t Grid = 0x238;
        inline constexpr uintptr_t MapHead = 0x30;
        inline constexpr uintptr_t MapSize = 0x38;
        inline constexpr uintptr_t NodeKey = 0x10;
        inline constexpr uintptr_t NodeNext = 0x0;
        inline constexpr uintptr_t NodeOctMask = 0x8C;
        inline constexpr uintptr_t NodeRowIndices = 0x20;
        inline constexpr uintptr_t NodeRows = 0x28;
        inline constexpr uintptr_t NodeStride = 0x30;
        inline constexpr uintptr_t SharedRowsRva = 0x966FE70;
    }
    namespace TerrainRegion {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A0AA50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FF898;
        inline constexpr uintptr_t VTableRva = 0x7467930;
    }
    namespace TestService {
        inline constexpr uintptr_t AutoRuns = 0xF8;
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A11460;
        inline constexpr uintptr_t ErrorCount = 0xE8;
        inline constexpr uintptr_t NumberOfPlayers = 0xEC;
        inline constexpr uintptr_t TestCount = 0xF0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88116B8;
        inline constexpr uintptr_t VTableRva = 0x74A99A0;
    }
    namespace TextBox {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Confidential = 0xB59;
        inline constexpr uintptr_t ContentText = 0xA30;
        inline constexpr uintptr_t Creator = 0x99F6280;
        inline constexpr uintptr_t HasFocus = 0xB5A;
        inline constexpr uintptr_t LineHeight = 0xB28;
        inline constexpr uintptr_t LocalizationMatchIdentifier = 0xA50;
        inline constexpr uintptr_t LocalizationMatchedSourceText = 0xA70;
        inline constexpr uintptr_t LocalizedPlaceholderText = 0xA90;
        inline constexpr uintptr_t ManualFocusRelease = 0xB5B;
        inline constexpr uintptr_t OpenTypeFeatures = 0xAF8;
        inline constexpr uintptr_t OverlayNativeInput = 0xB5D;
        inline constexpr uintptr_t ShouldEmitReturnEvents = 0xB5F;
        inline constexpr uintptr_t ShouldEmitTabEvents = 0xB60;
        inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xB61;
        inline constexpr uintptr_t TextScaled = 0xB65;
        inline constexpr uintptr_t TextStrokeTransparency = 0xB44;
        inline constexpr uintptr_t TextTransparency = 0xB48;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882F1C8;
        inline constexpr uintptr_t VTableRva = 0x74F8C08;
    }
    namespace TextBoxService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A10FC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800C80;
        inline constexpr uintptr_t VTableRva = 0x746F3F0;
    }
    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t BaseClassRva = 0x8830E88;
        inline constexpr uintptr_t Confidential = 0xDA4;
        inline constexpr uintptr_t ContentText = 0xCB8;
        inline constexpr uintptr_t Creator = 0x99F6030;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830F08;
        inline constexpr uintptr_t VTableRva = 0x75057D0;
    }
    namespace TextChannel {
        inline constexpr uintptr_t AddPlayersOnJoin = 0xA8;
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A63490;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8851800;
        inline constexpr uintptr_t VTableRva = 0x7547440;
    }
    namespace TextChannelWindow {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Creator = 0x9A631F0;
        inline constexpr uintptr_t IsRendering = 0x678;
        inline constexpr uintptr_t ShowAvatars = 0x679;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8851748;
        inline constexpr uintptr_t VTableRva = 0x7546810;
    }
    namespace TextChatCommand {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A62FA0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88516B8;
        inline constexpr uintptr_t VTableRva = 0x7546468;
    }
    namespace TextChatConfigurations {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A62D50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8741E68;
        inline constexpr uintptr_t VTableRva = 0x73BBF40;
    }
    namespace TextChatService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t CreateDefaultTextChannels = 0x1EC;
        inline constexpr uintptr_t Creator = 0x9A62520;
        inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ED;
        inline constexpr uintptr_t IsLegacyChatDisabled = 0x1EE;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8850AB0;
        inline constexpr uintptr_t VTableRva = 0x75434E0;
    }
    namespace TextGenerator {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A10B20;
        inline constexpr uintptr_t Seed = 0xB8;
        inline constexpr uintptr_t Temperature = 0xBC;
        inline constexpr uintptr_t TopP = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800B28;
        inline constexpr uintptr_t VTableRva = 0x746EC98;
    }
    namespace TextLabel {
        inline constexpr uintptr_t BaseClassRva = 0x882F340;
        inline constexpr uintptr_t Confidential = 0xB24;
        inline constexpr uintptr_t ContentText = 0xA38;
        inline constexpr uintptr_t Creator = 0x99F58F0;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x882F430;
        inline constexpr uintptr_t VTableRva = 0x74FA610;
    }
    namespace TextService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830958;
        inline constexpr uintptr_t VTableRva = 0x75040B8;
    }
    namespace TextSource {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t CanSend = 0xE0;
        inline constexpr uintptr_t Creator = 0x9A622D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x860C658;
        inline constexpr uintptr_t UserId = 0xD8;
        inline constexpr uintptr_t VTableRva = 0x7542B00;
    }
    namespace Texture {
        inline constexpr uintptr_t BaseClassRva = 0x8827128;
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Creator = 0x9A108D0;
        inline constexpr uintptr_t OffsetStudsU = 0x2D8;
        inline constexpr uintptr_t OffsetStudsV = 0x2DC;
        inline constexpr uintptr_t StudsPerTileU = 0x2E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88271D0;
        inline constexpr uintptr_t VTableRva = 0x74D7588;
    }
    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8;
        inline constexpr uintptr_t Texture_Texture = 0x1C8;
    }
    namespace ThirdPartyUserService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t HasActiveUser = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x881ED98;
        inline constexpr uintptr_t VTableRva = 0x74BB860;
    }
    namespace TimerService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A10420;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8800A70;
        inline constexpr uintptr_t VTableRva = 0x746E760;
    }
    namespace Tool {
        inline constexpr uintptr_t Activate = 0x3667740;
        inline constexpr uintptr_t BaseClassRva = 0x86F5CA0;
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Creator = 0x9A101B0;
        inline constexpr uintptr_t Deactivate = 0x36677F0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x4A4;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t TextureId = 0x358;
        inline constexpr uintptr_t Tooltip = 0x460;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88009A0;
        inline constexpr uintptr_t VTableRva = 0x746DCA8;
    }
    namespace Torque {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4D590;
        inline constexpr uintptr_t Torque = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87206F0;
        inline constexpr uintptr_t VTableRva = 0x73858B8;
    }
    namespace TorsionSpringConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Coils = 0x158;
        inline constexpr uintptr_t Creator = 0x9A4D340;
        inline constexpr uintptr_t Damping = 0x15C;
        inline constexpr uintptr_t MaxAngle = 0x160;
        inline constexpr uintptr_t Radius = 0x168;
        inline constexpr uintptr_t Restitution = 0x16C;
        inline constexpr uintptr_t Stiffness = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720600;
        inline constexpr uintptr_t VTableRva = 0x7384DA8;
    }
    namespace TotalCountTimeIntervalItem {
        inline constexpr uintptr_t BaseClassRva = 0x86B6368;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8801C50;
        inline constexpr uintptr_t VTableRva = 0x7474D88;
    }
    namespace TouchInputService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8820E88;
        inline constexpr uintptr_t VTableRva = 0x74C3818;
    }
    namespace TouchTransmitter {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A0FD10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8821150;
        inline constexpr uintptr_t VTableRva = 0x74C4D00;
    }
    namespace TraceRouteService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9AFB7B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8848B10;
        inline constexpr uintptr_t VTableRva = 0x7539CC0;
    }
    namespace TrackerLodController {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AF9F0;
        inline constexpr uintptr_t VTableRva = 0x74141D0;
    }
    namespace Trail {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Brightness = 0x1A8;
        inline constexpr uintptr_t Color = 0x120;
        inline constexpr uintptr_t Creator = 0x9A03670;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8827048;
        inline constexpr uintptr_t VTableRva = 0x74D6350;
        inline constexpr uintptr_t WidthScale = 0xE0;
    }
    namespace TremoloSoundEffect {
        inline constexpr uintptr_t BaseClassRva = 0x883BED8;
        inline constexpr uintptr_t Creator = 0x9A59CB0;
        inline constexpr uintptr_t Depth = 0xE0;
        inline constexpr uintptr_t Duty = 0xE4;
        inline constexpr uintptr_t Frequency = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x883C178;
        inline constexpr uintptr_t VTableRva = 0x751EC68;
    }
    namespace TriangleMesh {
        inline constexpr uintptr_t Data = 0x20;
    }
    namespace TriangleMeshData {
        inline constexpr uintptr_t CompoundShape = 0x0;
    }
    namespace TriangleMeshPart {
        inline constexpr uintptr_t BaseClassRva = 0x86073A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720580;
        inline constexpr uintptr_t VTableRva = 0x7384930;
    }
    namespace TweenService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88518E0;
        inline constexpr uintptr_t VTableRva = 0x7547920;
    }
    namespace UIAspectRatioConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x882FEC0;
        inline constexpr uintptr_t Creator = 0x99F5400;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88308F0;
        inline constexpr uintptr_t VTableRva = 0x7503468;
    }
    namespace UIBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882FF58;
        inline constexpr uintptr_t VTableRva = 0x7502F58;
    }
    namespace UIBlur {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F4F50;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830868;
        inline constexpr uintptr_t VTableRva = 0x7502A78;
    }
    namespace UIComponent {
        inline constexpr uintptr_t BaseClassRva = 0x882FF58;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882FEE8;
        inline constexpr uintptr_t VTableRva = 0x7502588;
    }
    namespace UIConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882FEC0;
        inline constexpr uintptr_t VTableRva = 0x75020A0;
    }
    namespace UICorner {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F4840;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88307C0;
        inline constexpr uintptr_t VTableRva = 0x7501BB0;
    }
    namespace UIDragDetector {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F4550;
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
        inline constexpr uintptr_t TypeDescriptorRva = 0x8842208;
        inline constexpr uintptr_t VTableRva = 0x752FB78;
    }
    namespace UIDragDetectorService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x99F4300;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8841F50;
        inline constexpr uintptr_t VTableRva = 0x752F900;
    }
    namespace UIFlexItem {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F40B0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88306F8;
        inline constexpr uintptr_t VTableRva = 0x75016B0;
    }
    namespace UIGradient {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F3E60;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88306A0;
        inline constexpr uintptr_t VTableRva = 0x75011C0;
    }
    namespace UIGridLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8830070;
        inline constexpr uintptr_t Creator = 0x99F3C10;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830590;
        inline constexpr uintptr_t VTableRva = 0x7500CA0;
    }
    namespace UIGridStyleLayout {
        inline constexpr uintptr_t BaseClassRva = 0x88300C8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830070;
        inline constexpr uintptr_t VTableRva = 0x75004E8;
    }
    namespace UILayout {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88300C8;
        inline constexpr uintptr_t VTableRva = 0x7515650;
    }
    namespace UIListLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8830070;
        inline constexpr uintptr_t Creator = 0x99F3520;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830568;
        inline constexpr uintptr_t VTableRva = 0x7500238;
        inline constexpr uintptr_t Wraps = 0x164;
    }
    namespace UIPadding {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F32D0;
        inline constexpr uintptr_t PaddingLeft = 0xB8;
        inline constexpr uintptr_t PaddingRight = 0xC0;
        inline constexpr uintptr_t PaddingTop = 0xC8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88304C0;
        inline constexpr uintptr_t VTableRva = 0x74FFAA0;
    }
    namespace UIPageLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8830070;
        inline constexpr uintptr_t Creator = 0x99F3030;
        inline constexpr uintptr_t TouchInputEnabled = 0x168;
        inline constexpr uintptr_t TweenTime = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830448;
        inline constexpr uintptr_t VTableRva = 0x74FF818;
    }
    namespace UIScale {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t Creator = 0x99F2DE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8830398;
        inline constexpr uintptr_t VTableRva = 0x74FF080;
    }
    namespace UIShadow {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t BlurRadius = 0xDC;
        inline constexpr uintptr_t Creator = 0x99F2B90;
        inline constexpr uintptr_t Inset = 0xF1;
        inline constexpr uintptr_t ShowBehindParent = 0xF2;
        inline constexpr uintptr_t Spread = 0xC0;
        inline constexpr uintptr_t Transparency = 0xE8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88302F8;
        inline constexpr uintptr_t VTableRva = 0x74FEE08;
    }
    namespace UISizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x882FEC0;
        inline constexpr uintptr_t Creator = 0x99F2940;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88301E8;
        inline constexpr uintptr_t VTableRva = 0x74FE688;
    }
    namespace UIStroke {
        inline constexpr uintptr_t BaseClassRva = 0x882FEE8;
        inline constexpr uintptr_t BorderOffset = 0xC4;
        inline constexpr uintptr_t Creator = 0x99F26F0;
        inline constexpr uintptr_t Enabled = 0xE8;
        inline constexpr uintptr_t Transparency = 0xE0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88301C0;
        inline constexpr uintptr_t VTableRva = 0x74FE3F8;
        inline constexpr uintptr_t ZIndex = 0xE4;
    }
    namespace UITableLayout {
        inline constexpr uintptr_t BaseClassRva = 0x8830070;
        inline constexpr uintptr_t Creator = 0x99F24A0;
        inline constexpr uintptr_t FillEmptySpaceColumns = 0x15C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88300F0;
        inline constexpr uintptr_t VTableRva = 0x74FDE70;
    }
    namespace UITextSizeConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x882FEC0;
        inline constexpr uintptr_t Creator = 0x99F2250;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882FE38;
        inline constexpr uintptr_t VTableRva = 0x74FD968;
    }
    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
        inline constexpr uintptr_t BaseClassRva = 0x8721F80;
        inline constexpr uintptr_t Creator = 0x99FF890;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722128;
        inline constexpr uintptr_t VTableRva = 0x73935C8;
    }
    namespace UniversalConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4CC50;
        inline constexpr uintptr_t LimitsEnabled = 0x164;
        inline constexpr uintptr_t MaxAngle = 0x158;
        inline constexpr uintptr_t Radius = 0x15C;
        inline constexpr uintptr_t Restitution = 0x160;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720480;
        inline constexpr uintptr_t VTableRva = 0x73838A8;
    }
    namespace UserInputService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t BottomBarSize = 0xB0;
        inline constexpr uintptr_t Creator = 0x9A01910;
        inline constexpr uintptr_t LegacyInputEventsEnabled = 0xD8;
        inline constexpr uintptr_t NavBarSize = 0xB8;
        inline constexpr uintptr_t RightBarSize = 0xC0;
        inline constexpr uintptr_t StatusBarSize = 0xC8;
        inline constexpr uintptr_t TouchScreenEnabled = 0xDB;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8820890;
        inline constexpr uintptr_t VTableRva = 0x74C1E08;
        inline constexpr uintptr_t WindowInputState = 0x288;
    }
    namespace UserService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A0E9D0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88006F0;
        inline constexpr uintptr_t VTableRva = 0x746CCC8;
    }
    namespace VRService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A0C950;
        inline constexpr uintptr_t PointerHitCFrame = 0xD0;
        inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE4C0;
        inline constexpr uintptr_t VRDeviceName = 0xB0;
        inline constexpr uintptr_t VREnabled = 0x121;
        inline constexpr uintptr_t VRSessionActive = 0x122;
        inline constexpr uintptr_t VTableRva = 0x74611D8;
    }
    namespace Value {
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace ValueBase {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x86A4068;
        inline constexpr uintptr_t VTableRva = 0x73266B0;
    }
    namespace Vector3Value {
        inline constexpr uintptr_t BaseClassRva = 0x86A4068;
        inline constexpr uintptr_t Creator = 0x9A48590;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882D140;
        inline constexpr uintptr_t VTableRva = 0x74F09C0;
        inline constexpr uintptr_t Value = 0xA0;
    }
    namespace VectorForce {
        inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
        inline constexpr uintptr_t BaseClassRva = 0x8606E38;
        inline constexpr uintptr_t Creator = 0x9A4CA00;
        inline constexpr uintptr_t Force = 0x158;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87203B0;
        inline constexpr uintptr_t VTableRva = 0x7382DA0;
    }
    namespace VehicleSeat {
        inline constexpr uintptr_t BaseClassRva = 0x86073A8;
        inline constexpr uintptr_t Creator = 0x9A4C760;
        inline constexpr uintptr_t HeadsUpDisplay = 0x225;
        inline constexpr uintptr_t MaxSpeed = 0x210;
        inline constexpr uintptr_t SteerFloat = 0x214;
        inline constexpr uintptr_t ThrottleFloat = 0x218;
        inline constexpr uintptr_t Torque = 0x21C;
        inline constexpr uintptr_t TurnSpeed = 0x220;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8720228;
        inline constexpr uintptr_t VTableRva = 0x7382410;
    }
    namespace VideoCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A4B440;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882E080;
        inline constexpr uintptr_t VTableRva = 0x74F5F28;
    }
    namespace VideoDisplay {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Creator = 0x9A4AFA0;
        inline constexpr uintptr_t TileSize = 0x728;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88247A8;
        inline constexpr uintptr_t VTableRva = 0x74D3830;
        inline constexpr uintptr_t VideoTransparency = 0x75C;
    }
    namespace VideoFrame {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t Creator = 0x9A4AD50;
        inline constexpr uintptr_t Looped = 0x6E0;
        inline constexpr uintptr_t RollOffMaxDistance = 0x6D0;
        inline constexpr uintptr_t RollOffMinDistance = 0x6D4;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882DF60;
        inline constexpr uintptr_t VTableRva = 0x74F5360;
        inline constexpr uintptr_t VideoContent = 0x668;
        inline constexpr uintptr_t Volume = 0x6DC;
    }
    namespace VideoPlayer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A4AB00;
        inline constexpr uintptr_t TimePosition = 0x170;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8824610;
        inline constexpr uintptr_t VTableRva = 0x74D2C90;
        inline constexpr uintptr_t VideoContent = 0x120;
        inline constexpr uintptr_t Volume = 0x184;
    }
    namespace VideoScreenCaptureService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A4A660;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8824288;
        inline constexpr uintptr_t VTableRva = 0x74D1F60;
    }
    namespace VideoService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A4A3F0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882DC58;
        inline constexpr uintptr_t VTableRva = 0x74F4728;
    }
    namespace ViewportFrame {
        inline constexpr uintptr_t BaseClassRva = 0x8824820;
        inline constexpr uintptr_t CameraCFrame = 0x678;
        inline constexpr uintptr_t CameraFieldOfView = 0x6D8;
        inline constexpr uintptr_t Creator = 0x99F1FB0;
        inline constexpr uintptr_t CurrentCamera = 0x4A0;
        inline constexpr uintptr_t IsMirrored = 0x6E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x882F4B8;
        inline constexpr uintptr_t VTableRva = 0x74FB8F8;
    }
    namespace Visit {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A0D730;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FFD58;
        inline constexpr uintptr_t VTableRva = 0x7469A10;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t EntityManager = 0x790;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8D17838;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t SceneUpdater = 0xB40;
        inline constexpr uintptr_t ShaderList = 0x80;
        inline constexpr uintptr_t ShaderManager = 0xBB8;
        inline constexpr uintptr_t ShaderProgram = 0x28;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }
    namespace VisualizationModeCategory {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A0D4E0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FFC88;
        inline constexpr uintptr_t VTableRva = 0x74692D8;
    }
    namespace VoiceChatInternal {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9B60260;
        inline constexpr uintptr_t TypeDescriptorRva = 0x886A188;
        inline constexpr uintptr_t VTableRva = 0x755B1E8;
    }
    namespace VoiceChatService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A0CDF0;
        inline constexpr uintptr_t EnableDefaultVoice = 0x1EC;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8869230;
        inline constexpr uintptr_t UseNewAudioApi = 0x1ED;
        inline constexpr uintptr_t UseNewControlPaths = 0x1EE;
        inline constexpr uintptr_t UseNewJoinFlow = 0x1EF;
        inline constexpr uintptr_t UseStreamSwitching = 0x1F0;
        inline constexpr uintptr_t VTableRva = 0x755A398;
        inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1F1;
        inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1F2;
    }
    namespace WebViewService {
        inline constexpr uintptr_t BaseClassRva = 0x8637118;
        inline constexpr uintptr_t Creator = 0x9A61E00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8821FB8;
        inline constexpr uintptr_t VTableRva = 0x74C8DE8;
    }
    namespace Weld {
        inline constexpr uintptr_t BaseClassRva = 0x87228F0;
        inline constexpr uintptr_t Creator = 0x9A4BD80;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8722640;
        inline constexpr uintptr_t VTableRva = 0x739CAB0;
    }
    namespace WeldConstraint {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A4BFD0;
        inline constexpr uintptr_t Enabled = 0xC0;
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8606E70;
        inline constexpr uintptr_t VTableRva = 0x7380BE8;
    }
    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40;
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }
    namespace Wire {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A0BD70;
        inline constexpr uintptr_t SourceName = 0xA0;
        inline constexpr uintptr_t TargetName = 0xC0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x88270B8;
        inline constexpr uintptr_t VTableRva = 0x74D65E8;
    }
    namespace WireframeHandleAdornment {
        inline constexpr uintptr_t BaseClassRva = 0x87FE5A0;
        inline constexpr uintptr_t Creator = 0x9A0C010;
        inline constexpr uintptr_t Thickness = 0x19C;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87FE978;
        inline constexpr uintptr_t VTableRva = 0x7462718;
    }
    namespace Workspace {
        inline constexpr uintptr_t BaseClassRva = 0x871FEA8;
        inline constexpr uintptr_t CurrentCamera = 0x4B0;
        inline constexpr uintptr_t DistributedGameTime = 0x4D0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA00;
        inline constexpr uintptr_t TypeDescriptorRva = 0x8810D40;
        inline constexpr uintptr_t VTableRva = 0x74A67C0;
        inline constexpr uintptr_t World = 0x410;
    }
    namespace World {
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28C;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t worldStepsPerSec = 0x8F8;
    }
    namespace WorldModel {
        inline constexpr uintptr_t BaseClassRva = 0x871FEA8;
        inline constexpr uintptr_t Creator = 0x9A4BB30;
        inline constexpr uintptr_t TypeDescriptorRva = 0x871FFE0;
        inline constexpr uintptr_t VTableRva = 0x7380630;
    }
    namespace WorldRoot {
        inline constexpr uintptr_t BaseClassRva = 0x86F5E90;
        inline constexpr uintptr_t RaycastBoundDesc = 0x8A015B0;
        inline constexpr uintptr_t RaycastBoundFn = 0xB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x871FEA8;
        inline constexpr uintptr_t VTableRva = 0x737FC90;
        inline constexpr uintptr_t VbPtr = 0xA0;
    }
    namespace WrapContentProvider {
        inline constexpr uintptr_t BaseClassRva = 0x8777618;
        inline constexpr uintptr_t Creator = 0x9A61BB0;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AF938;
        inline constexpr uintptr_t VTableRva = 0x7413948;
    }
    namespace WrapLayer {
        inline constexpr uintptr_t BaseClassRva = 0x87ADB58;
        inline constexpr uintptr_t Color = 0x3E8;
        inline constexpr uintptr_t Creator = 0x9A61710;
        inline constexpr uintptr_t Enabled = 0x424;
        inline constexpr uintptr_t MaxSize = 0x3F4;
        inline constexpr uintptr_t NonUniformScaleContent = 0x298;
        inline constexpr uintptr_t Offset = 0x400;
        inline constexpr uintptr_t Order = 0x414;
        inline constexpr uintptr_t Puffiness = 0x418;
        inline constexpr uintptr_t ReferenceMeshContent = 0x2C8;
        inline constexpr uintptr_t ReferenceOrigin = 0x3B8;
        inline constexpr uintptr_t RotateUniformScaleContent = 0x2F8;
        inline constexpr uintptr_t ShrinkFactor = 0x41C;
        inline constexpr uintptr_t TargetShaping = 0x420;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AF540;
        inline constexpr uintptr_t VTableRva = 0x7412950;
    }
    namespace WrapTarget {
        inline constexpr uintptr_t BaseClassRva = 0x87ADB58;
        inline constexpr uintptr_t Color = 0x298;
        inline constexpr uintptr_t Creator = 0x9A614A0;
        inline constexpr uintptr_t Stiffness = 0x2A8;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AF308;
        inline constexpr uintptr_t VTableRva = 0x7412158;
    }
    namespace WrapTextureTransfer {
        inline constexpr uintptr_t BaseClassRva = 0x86069F8;
        inline constexpr uintptr_t Creator = 0x9A61250;
        inline constexpr uintptr_t TypeDescriptorRva = 0x87AF208;
        inline constexpr uintptr_t UVMinBound = 0xD0;
        inline constexpr uintptr_t VTableRva = 0x7411BF0;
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
    namespace lua_State {
        inline constexpr uintptr_t Base = 0x20;
        inline constexpr uintptr_t Stack = 0x40;
        inline constexpr uintptr_t Top = 0x38;
        inline constexpr uintptr_t Tt = 0x1;
    }
}
