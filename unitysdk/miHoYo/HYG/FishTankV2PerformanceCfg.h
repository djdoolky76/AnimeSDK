#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PerfTargetFace.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKV2PERFORMANCECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB28DC20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2PerformanceCfg_TypeDefinitionIndex = 6885;

	class FishTankV2PerformanceCfg : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 fishConfigId; // 0x14
		::System::Single triggerTime; // 0x18
		::miHoYo::HYG::PerfTargetFace targetFace; // 0x1C
		::System::Single insetFromGlass; // 0x20
		::System::Boolean facePlayer; // 0x24
		::System::Byte _padding1[0x3];
		::Il2CppArray<::System::String*>* animTagChain; // 0x28
		::System::Single returnTime; // 0x30
		::System::Single approachSpeed; // 0x34
		::System::Single settleTime; // 0x38
		::System::Single holdDuration; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2PERFORMANCECFG__CTOR_OFFSET))(this);
		}
	};
}
