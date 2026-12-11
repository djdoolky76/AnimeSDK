#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTDIALOGHOLDCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xBF612B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDialogHoldClip_TypeDefinitionIndex = 11197;

	class PTDialogHoldClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGHOLDCLIP__CTOR_OFFSET))(this);
		}
	};
}
