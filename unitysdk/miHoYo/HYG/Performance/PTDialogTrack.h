#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTDIALOGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB74F850)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDialogTrack_TypeDefinitionIndex = 8646;

	class PTDialogTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGTRACK__CTOR_OFFSET))(this);
		}
	};
}
