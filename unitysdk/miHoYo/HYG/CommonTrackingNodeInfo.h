#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_COMMONTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xA9D0320)
#define MIHOYO_HYG_COMMONTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D02D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CommonTrackingNodeInfo_TypeDefinitionIndex = 477;

	class CommonTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMMONTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}
	};
}
