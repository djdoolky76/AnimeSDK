#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/FishV2State.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKV2MONO_FISHV2PARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x87FCF90)
#define MIHOYO_HYG_FISHTANKV2MONO_FISHV2PARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD0A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_FishV2Params_TypeDefinitionIndex = 19252;

	class FishTankV2Mono_FishV2Params : public ::System::Object
	{
	public:
		::System::String* templateName; // 0x10
		::System::String* sizeClass; // 0x18
		::System::Single collisionRadius; // 0x20
		::System::Single modelScale; // 0x24
		::System::Single cruiseSpeed; // 0x28
		::System::Single cruiseTime; // 0x2C
		::System::Single cruiseTimeMin; // 0x30
		::System::Single cruiseTimeMax; // 0x34
		::System::Single accelPrepTime; // 0x38
		::System::Single accelBurstTime; // 0x3C
		::System::Single accelGlideTime; // 0x40
		::System::Single accelGlideTimeMin; // 0x44
		::System::Single accelGlideTimeMax; // 0x48
		::System::Single accelMult; // 0x4C
		::System::Single accPrepV; // 0x50
		::System::Single accPrepLerp; // 0x54
		::System::Single accBurstLerp; // 0x58
		::System::Single accDecelLerp; // 0x5C
		::System::Single curveTime; // 0x60
		::System::Single curveW; // 0x64
		::System::Single curveWMin; // 0x68
		::System::Single curveWMax; // 0x6C
		::System::Single hoverBrakeTime; // 0x70
		::System::Single hoverMaintainTime; // 0x74
		::System::Single hoverMaintainTimeMin; // 0x78
		::System::Single hoverMaintainTimeMax; // 0x7C
		::System::Single hovMinSpd; // 0x80
		::System::Single hovDecelLerp; // 0x84
		::System::Single hovMLerp; // 0x88
		::System::Single cruLerp; // 0x8C
		::System::Single globalWLerp; // 0x90
		::System::Single rayLenFront; // 0x94
		::System::Single rayLenSide; // 0x98
		::System::Single rayLenVert; // 0x9C
		::System::Single avoidW; // 0xA0
		::System::Single uTurnBlockUrgency; // 0xA4
		::System::Single uTurnBrakeSpeedFactor; // 0xA8
		::System::Single uTurnExitUrgency; // 0xAC
		::System::Single uTurnRecoverTime; // 0xB0
		::System::Single uTurnMaxAngularAccel; // 0xB4
		::System::Single minTurnRadius; // 0xB8
		::System::Single turnMinSpeedFactor; // 0xBC
		::System::Single pitchMinDeg; // 0xC0
		::System::Single pitchMaxDeg; // 0xC4
		::System::Single cohesionRadius; // 0xC8
		::System::Single alignmentRadius; // 0xCC
		::System::Single maxSpeedLimit; // 0xD0
		::System::Single minSpeedLimit; // 0xD4
		::Il2CppArray<::Il2CppArray<::System::Int32>*>* transitionWeights; // 0xD8
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishV2State>* enabledModes; // 0xE0
		::Il2CppArray<::Il2CppArray<::System::Int32>*>* speedTransitionWeights; // 0xE8
		::System::Boolean stayEnabled; // 0xF0
		::System::Byte _padding0[0x7];
		::System::String* stayPointName; // 0xF8
		::miHoYo::HYG::GameplayTags::GameplayTag stayAtlTag; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_FISHV2PARAMS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::FishTankV2Mono_FishV2Params* Clone()
		{
			return ((::miHoYo::HYG::FishTankV2Mono_FishV2Params*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_FISHV2PARAMS_CLONE_OFFSET))(this);
		}
	};
}
