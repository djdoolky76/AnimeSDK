#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTATLTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CC5C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTATLTrack_TypeDefinitionIndex = 12207;

	class PTATLTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLTRACK__CTOR_OFFSET))(this);
		}
	};
}
