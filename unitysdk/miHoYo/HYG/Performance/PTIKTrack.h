#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTIKTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F45C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTIKTrack_TypeDefinitionIndex = 25787;

	class PTIKTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKTRACK__CTOR_OFFSET))(this);
		}
	};
}
