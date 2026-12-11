#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackType.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TrackingInfo; }

#define MIHOYO_HYG_TRACKINGINFO_ISVALID_OFFSET UNITYSDK_OFFSET(0x8BA4E80)
#define MIHOYO_HYG_TRACKINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8BA5490)
#define MIHOYO_HYG_TRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA4E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingInfo_TypeDefinitionIndex = 20712;

	class TrackingInfo : public ::System::Object
	{
	public:
		::Proto::TrackType trackType; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 trackingId; // 0x18
		::Proto::TrackingDataSourceType sourceType; // 0x20
		::System::Boolean isShowTrackingPoint; // 0x24
		::System::Boolean isTracking; // 0x25

		::System::Void _ctor(::Proto::TrackingInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGINFO__CTOR_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGINFO__CTOR_1_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGINFO_ISVALID_OFFSET))(this);
		}
	};
}
