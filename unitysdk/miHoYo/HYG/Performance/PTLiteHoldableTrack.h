#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTLITEHOLDABLETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAD9FB80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTLiteHoldableTrack_TypeDefinitionIndex = 5142;

	class PTLiteHoldableTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTLITEHOLDABLETRACK__CTOR_OFFSET))(this);
		}
	};
}
