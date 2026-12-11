#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD09FB60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosAndMoveTrack_TypeDefinitionIndex = 17169;

	class PTPosAndMoveTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVETRACK__CTOR_OFFSET))(this);
		}
	};
}
