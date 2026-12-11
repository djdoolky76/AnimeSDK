#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTPOSTPROCESSTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8AB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPostProcessTrack_TypeDefinitionIndex = 12764;

	class PTPostProcessTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSTPROCESSTRACK__CTOR_OFFSET))(this);
		}
	};
}
