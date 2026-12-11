#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTABILITYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBC88E70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAbilityTrack_TypeDefinitionIndex = 10375;

	class PTAbilityTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTABILITYTRACK__CTOR_OFFSET))(this);
		}
	};
}
