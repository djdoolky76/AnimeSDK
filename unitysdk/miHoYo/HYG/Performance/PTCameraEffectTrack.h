#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTCAMERAEFFECTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x86520C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraEffectTrack_TypeDefinitionIndex = 305;

	class PTCameraEffectTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAEFFECTTRACK__CTOR_OFFSET))(this);
		}
	};
}
