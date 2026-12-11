#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

#define MIHOYO_HYG_PLATFORMTRIGGERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9A8EBD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlatformTriggerConfig_TypeDefinitionIndex = 2195;

	class PlatformTriggerConfig : public ::System::Object
	{
	public:
		::System::Boolean Enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single HighQualityRange; // 0x14
		::System::Single MediumQualityRange; // 0x18
		::System::Single Height; // 0x1C
		::System::Single ForwardAngle; // 0x20
		::miHoYo::HYG::EntityPerformanceQuality EnableFaceRigQuality; // 0x24
		::miHoYo::HYG::EntityPerformanceQuality EnableMDBQuality; // 0x28
		::miHoYo::HYG::EntityPerformanceQuality EnableIKQuality; // 0x2C
		::miHoYo::HYG::EntityPerformanceQuality EnableVideoQuality; // 0x30
		::miHoYo::HYG::EntityPerformanceQuality EnableHighAnimFrameQuality; // 0x34
		::miHoYo::HYG::EntityPerformanceQuality EnableCreatureAbilityQuality; // 0x38
		::miHoYo::HYG::EntityPerformanceQuality EnableBioBeachAnimQuality; // 0x3C
		::miHoYo::HYG::EntityPerformanceQuality FaceShadowFreqUpdateQuality; // 0x40
		::System::Int32 StreetMarketLod1Count; // 0x44
		::System::Int32 StreetMarketLod2Count; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLATFORMTRIGGERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
