#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/miHoYo/HYG/EWeatherLayer.h"

#define MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_SEGMENTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCE23FA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoOverlapEnvironmentTest_SegmentEntry_TypeDefinitionIndex = 16421;

	class MonoOverlapEnvironmentTest_SegmentEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::EWeatherLayer Layer; // 0x10
		::miHoYo::HYG::EWeather Weather; // 0x14
		::System::Single BeginTime; // 0x18
		::System::Single EndTime; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_SEGMENTENTRY__CTOR_OFFSET))(this);
		}
	};
}
