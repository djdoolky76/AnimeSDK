#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/miHoYo/HYG/TrackingData.h"

#define MIHOYO_HYG_HABITATTRACKINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB423630)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTrackingData_TypeDefinitionIndex = 814;

	class HabitatTrackingData : public ::miHoYo::HYG::TrackingData
	{
	public:
		::System::UInt32 HabitatId; // 0x50

		::System::Void _ctor(::System::UInt64 AEC32F366E95B7E7, ::Proto::TrackingDataSourceType E98ECB21E1E98506)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Proto::TrackingDataSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGDATA__CTOR_OFFSET))(this, AEC32F366E95B7E7, E98ECB21E1E98506);
		}
	};
}
