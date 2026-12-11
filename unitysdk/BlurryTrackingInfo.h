#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfo.h"
#include "unitysdk/miHoYo/HYG/TrackingTargetType.h"

#define BLURRYTRACKINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB45E640)
#define BLURRYTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB45E590)

inline static constexpr unsigned int BlurryTrackingInfo_TypeDefinitionIndex = 928;

class BlurryTrackingInfo : public ::TrackingInfo
{
public:
	::System::Void _ctor(::miHoYo::HYG::TrackingTargetType B5D508D025036D44)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingTargetType))((::PBYTE)hIl2Cpp + BLURRYTRACKINGINFO__CTOR_OFFSET))(this, B5D508D025036D44);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLURRYTRACKINGINFO__CTOR_1_OFFSET))(this);
	}
};
