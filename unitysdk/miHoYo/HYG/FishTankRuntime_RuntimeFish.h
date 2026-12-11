#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankV2Mono_MultiBezierPathData; }

#define MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMEFISH__CTOR_OFFSET UNITYSDK_OFFSET(0x8CDCA10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_RuntimeFish_TypeDefinitionIndex = 20901;

	class FishTankRuntime_RuntimeFish : public ::System::Object
	{
	public:
		::System::String* stableInstanceId; // 0x10
		::System::String* sizeClass; // 0x18
		::System::String* archetypeId; // 0x20
		::System::UInt32 configId; // 0x28
		::System::Int32 preferredRegionSlot; // 0x2C
		::System::Int32 preferredRegionId; // 0x30
		::System::Single preferredRegionArea; // 0x34
		::System::Single modelScale; // 0x38
		::System::Single duration; // 0x3C
		::System::Single collisionRadius; // 0x40
		::System::Boolean hasPlaneY; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single planeY; // 0x48
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::FishTankV2Mono_MultiBezierPathData* curve; // 0x50
		::System::Boolean hasClosed; // 0x58
		::System::Boolean hasLoop; // 0x59
		::System::Boolean hasLocalSpace; // 0x5A
		::System::Boolean hasVelocity; // 0x5B
		::System::Boolean stay; // 0x5C
		::System::Byte _padding2[0x3];
		::System::String* stayPointName; // 0x60
		::UnityEngine::Vector3 stayPointLocal; // 0x68
		::UnityEngine::Quaternion stayPointRot; // 0x74
		::miHoYo::HYG::GameplayTags::GameplayTag stayAtlTag; // 0x84
		::System::UInt32 appliedSpeedProfileConfigId; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMEFISH__CTOR_OFFSET))(this);
		}
	};
}
