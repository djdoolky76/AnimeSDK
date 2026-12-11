#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTTURNTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB727070)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTTurnTrack_TypeDefinitionIndex = 8580;

	class PTTurnTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNTRACK__CTOR_OFFSET))(this);
		}
	};
}
