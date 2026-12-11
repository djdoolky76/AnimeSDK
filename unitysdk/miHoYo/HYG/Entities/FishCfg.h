#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/FakeFishCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/miHoYo/HYG/RangeInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_FISHCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C8F10)
#define MIHOYO_HYG_ENTITIES_FISHCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C9610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishCfg_TypeDefinitionIndex = 12196;

	class FishCfg : public ::System::Object
	{
	public:
		::System::Int32 fishSize; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FakeFishCfg>* fakeObjCfgList; // 0x18
		::System::Single idleProp; // 0x20
		::miHoYo::HYG::RangeFloat idleTime; // 0x24
		::System::Single failedFindPosFromLandIdleTime; // 0x2C
		::System::Single continueFailedFindPosIdleTime; // 0x30
		::System::Single runProp; // 0x34
		::miHoYo::HYG::RangeFloat speed; // 0x38
		::miHoYo::HYG::RangeFloat runSpeed; // 0x40
		::miHoYo::HYG::RangeFloat offsetY; // 0x48
		::miHoYo::HYG::RangeFloat offsetYClampOfBornH; // 0x50
		::miHoYo::HYG::RangeFloat escapeSpeed; // 0x58
		::miHoYo::HYG::RangeFloat seaFishMoveForwardDisToNear; // 0x60
		::miHoYo::HYG::RangeFloat seaFishMoveBackwardDisToFar; // 0x68
		::miHoYo::HYG::RangeFloat seaFishMoveForwardSpeed; // 0x70
		::miHoYo::HYG::RangeFloat seaFishMoveBackwardSpeed; // 0x78
		::System::Single runAnimSpeedThreshold; // 0x80
		::System::Single deceleration; // 0x84
		::System::Single acceleration; // 0x88
		::UnityEngine::Vector3 aimToYupiaoTurnSpeed; // 0x8C
		::UnityEngine::Vector3 turnSpeedOfEulerAngle; // 0x98
		::System::Single remoteSimDisThreshold; // 0xA4
		::miHoYo::HYG::RangeFloat range; // 0xA8
		::System::Single bornMoveRangeLimit; // 0xB0
		::System::Single randomAngle; // 0xB4
		::System::Single randomAngleFailed; // 0xB8
		::System::Single randomAngleEscape; // 0xBC
		::System::Single failedFindPointTime; // 0xC0
		::System::Single failedFindNextTime; // 0xC4
		::System::Single prepareEatFloatSpeed; // 0xC8
		::System::Single prepareEatFloatWaitTime; // 0xCC
		::System::Single prepareEatFloatDis; // 0xD0
		::System::Single tryEatFloatDis; // 0xD4
		::miHoYo::HYG::RangeFloat tryEatFloatFirstTime; // 0xD8
		::System::Single tryEatFloatSpeed; // 0xE0
		::System::Single tryEatFloatBackSpeed; // 0xE4
		::miHoYo::HYG::RangeInt32 tryEatFloatCount; // 0xE8
		::miHoYo::HYG::RangeFloat tryEatFloatMoveBackDis; // 0xF0
		::miHoYo::HYG::RangeFloat tryEatFloatMoveBackWaitTime; // 0xF8
		::System::Single fishIntervalToFloat; // 0x100
		::System::Single fishAnimToFloatOffset; // 0x104
		::System::Single fishToFloatOffsetWhenEating; // 0x108
		::System::Single fishEatingYupiaoDxFirstTime; // 0x10C
		::System::Single fishEatingYupiaoDxFirstDis; // 0x110
		::System::Single fishEatingYupiaoDxLoopTime; // 0x114
		::System::Single fishEatingYupiaoDxLoopDis; // 0x118
		::miHoYo::HYG::RangeFloat disToLand; // 0x11C
		::System::Single disToFish; // 0x124
		::System::Single raycastCanMoveAdditionDis; // 0x128
		::System::Single raycastCanMoveOffsetY; // 0x12C
		::System::Single noiseTime; // 0x130
		::System::Single noiseValue; // 0x134
		::System::Single bornH; // 0x138
		::System::Single bornDitherTime; // 0x13C
		::System::Single fleeDitherTime; // 0x140
		::System::Single fleeDitherDelayTime; // 0x144
		::System::Boolean ignoreNoise; // 0x148
		::System::Byte _padding1[0x3];
		::System::Single movingDisMin; // 0x14C
		::System::Single circleAnimCenterRadiusMax; // 0x150
		::System::Single circleAnimRadiusMin; // 0x154
		::System::Int32 circleAnimLerpMode; // 0x158
		::System::Single circleAnimLerpTime; // 0x15C
		::System::Single circleAnimLerpSpeed; // 0x160
		::System::Single circleEatRandomAngle; // 0x164
		::System::Single commonLerpSpeed; // 0x168
		::miHoYo::HYG::RangeFloat moveBeginRandomWaitTime; // 0x16C
		::miHoYo::HYG::RangeFloat moveEndRandomBeforeTime; // 0x174
		::System::Single eatingTime; // 0x17C
		::System::Single struggleTime; // 0x180
		::System::Boolean stayIdle; // 0x184
		::System::Byte _padding2[0x3];
		::System::String* effectPath; // 0x188
		::System::String* bossvfxpath; // 0x190
		::System::String* boxvfxmat; // 0x198
		::System::String* bornEffectPath; // 0x1A0
		::System::Boolean canStruggleEscape; // 0x1A8
		::System::Byte _padding3[0x3];
		::System::Single firstEscapeDis; // 0x1AC
		::System::Single struggleFishingFailedEscapeDis; // 0x1B0
		::System::Single struggleFishingFailedEscapeTime; // 0x1B4
		::System::Single struggleLandDis; // 0x1B8
		::System::Single struggleFishingSuccessDis; // 0x1BC
		::System::Single struggleFishingSuccessMinDis; // 0x1C0
		::System::Single struggleEscapeAngleSpeed; // 0x1C4
		::System::Single struggleEscapeDangerTime; // 0x1C8
		::System::Single struggleXAngle; // 0x1CC
		::System::Single struggleDisToYupiao; // 0x1D0
		::System::Single struggleYToWater; // 0x1D4
		::System::Collections::Generic::List_1<::System::Object*>* states; // 0x1D8
		::miHoYo::HYG::GameplayTags::GameplayTag fishAtlTag; // 0x1E0
		::miHoYo::HYG::GameplayTags::GameplayTag avatarCommonAtlTag; // 0x1E4
		::miHoYo::HYG::GameplayTags::GameplayTag avatarEpicAtlTag; // 0x1E8
		::miHoYo::HYG::GameplayTags::GameplayTag avatarCommonLoopAtlTag; // 0x1EC
		::miHoYo::HYG::GameplayTags::GameplayTag avatarEpicLoopAtlTag; // 0x1F0
		::miHoYo::HYG::GameplayTags::GameplayTag yuzuiqianCommonAtlTag; // 0x1F4
		::miHoYo::HYG::GameplayTags::GameplayTag yuzuiqianEpicAtlTag; // 0x1F8
		::miHoYo::HYG::GameplayTags::GameplayTag avatarShowAtlTag; // 0x1FC
		::miHoYo::HYG::GameplayTags::GameplayTag fishShowAtlTag; // 0x200

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
