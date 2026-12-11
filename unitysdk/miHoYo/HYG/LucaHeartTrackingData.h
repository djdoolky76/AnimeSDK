#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/miHoYo/HYG/TrackingData.h"

#define MIHOYO_HYG_LUCAHEARTTRACKINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA808040)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartTrackingData_TypeDefinitionIndex = 3066;

	class LucaHeartTrackingData : public ::miHoYo::HYG::TrackingData
	{
	public:
		::System::UInt32 LucaId; // 0x50

		::System::Void _ctor(::System::UInt64 AEC32F366E95B7E7, ::Proto::TrackingDataSourceType E98ECB21E1E98506)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Proto::TrackingDataSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTTRACKINGDATA__CTOR_OFFSET))(this, AEC32F366E95B7E7, E98ECB21E1E98506);
		}
	};
}
