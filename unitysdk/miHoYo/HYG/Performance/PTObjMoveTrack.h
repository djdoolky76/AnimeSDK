#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTOBJMOVETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x9D30600)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTObjMoveTrack_TypeDefinitionIndex = 22846;

	class PTObjMoveTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTOBJMOVETRACK__CTOR_OFFSET))(this);
		}
	};
}
