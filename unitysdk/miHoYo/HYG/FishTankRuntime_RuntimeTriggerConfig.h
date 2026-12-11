#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMETRIGGERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8CCBFD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_RuntimeTriggerConfig_TypeDefinitionIndex = 20899;

	class FishTankRuntime_RuntimeTriggerConfig : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag fishTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x18
		::System::Single intervalSeconds; // 0x1C
		::System::Single playerDistance; // 0x20
		::System::UInt32 trackId; // 0x24
		::System::Single holdDuration; // 0x28
		::System::Single approachSpeed; // 0x2C
		::System::Single settleTime; // 0x30
		::System::Single returnTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_RUNTIMETRIGGERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
