#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC49C790)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTEquipToolTrack_TypeDefinitionIndex = 13050;

	class PTEquipToolTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLTRACK__CTOR_OFFSET))(this);
		}
	};
}
