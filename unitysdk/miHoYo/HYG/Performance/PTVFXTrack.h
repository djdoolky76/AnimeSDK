#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTVFXTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD02BDC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTVFXTrack_TypeDefinitionIndex = 1761;

	class PTVFXTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTVFXTRACK__CTOR_OFFSET))(this);
		}
	};
}
