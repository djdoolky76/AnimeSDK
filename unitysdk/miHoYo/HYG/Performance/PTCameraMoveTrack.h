#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAB04810)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraMoveTrack_TypeDefinitionIndex = 4094;

	class PTCameraMoveTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVETRACK__CTOR_OFFSET))(this);
		}
	};
}
