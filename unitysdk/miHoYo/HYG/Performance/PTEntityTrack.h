#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTENTITYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC35BC50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTEntityTrack_TypeDefinitionIndex = 12367;

	class PTEntityTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTENTITYTRACK__CTOR_OFFSET))(this);
		}
	};
}
