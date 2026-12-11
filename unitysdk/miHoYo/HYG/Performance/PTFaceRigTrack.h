#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTActorTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTFACERIGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEF1B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTFaceRigTrack_TypeDefinitionIndex = 1293;

	class PTFaceRigTrack : public ::miHoYo::HYG::Performance::PTActorTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTFACERIGTRACK__CTOR_OFFSET))(this);
		}
	};
}
