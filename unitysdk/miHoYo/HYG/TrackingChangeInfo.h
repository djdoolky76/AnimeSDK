#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingChangeType.h"

namespace miHoYo::HYG { class TrackingData; }

#define MIHOYO_HYG_TRACKINGCHANGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA1ACFA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingChangeInfo_TypeDefinitionIndex = 24074;

	class TrackingChangeInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::TrackingData* trackingData; // 0x10
		::miHoYo::HYG::TrackingChangeType changeType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGCHANGEINFO__CTOR_OFFSET))(this);
		}
	};
}
