#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_SETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CC80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Setting_TypeDefinitionIndex = 12855;

	class EventID_Setting : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnSettingChanged_VegetationQuality = 0x1770; // 0x0
		// static const ::System::Int32 OnSettingChangeToCustom = 0x1771; // 0x0
		// static const ::System::Int32 OnStreetMarketCrowdDensityChanged = 0x1772; // 0x0
		// static const ::System::Int32 OnMainLandCrowdDensityChanged = 0x1773; // 0x0
		// static const ::System::Int32 OnSettingChangeToCustomForLua = 0x1774; // 0x0
		// static const ::System::Int32 OnHealthStepCountChanged = 0x1775; // 0x0
		// static const ::System::Int32 OnHealthStepCountEnabledChanged = 0x1776; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_SETTING__CTOR_OFFSET))(this);
		}
	};
}
