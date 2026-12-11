#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { class ParameterTransitionEntry; }

#define MIHOYO_HYG_WEATHEROVERLAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F3530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherOverlap_TypeDefinitionIndex = 14801;

	class WeatherOverlap : public ::System::Object
	{
	public:
		::miHoYo::HYG::EWeather WeatherEnum; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::EnvironmentVolumeProfile* OverlapVolumeProfile; // 0x18
		::System::Boolean bOverrideBeginLerpTime; // 0x20
		::System::Byte _padding1[0x3];
		::System::Single OverrideBeginLerpTime; // 0x24
		::System::Boolean bOverrideEndLerpTime; // 0x28
		::System::Byte _padding2[0x3];
		::System::Single OverrideEndLerpTime; // 0x2C
		::System::Collections::Generic::List_1<::miHoYo::HYG::ParameterTransitionEntry*>* TransitionEntries; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::ParameterTransitionEntry*>* TransitionEntriesOut; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHEROVERLAP__CTOR_OFFSET))(this);
		}
	};
}
