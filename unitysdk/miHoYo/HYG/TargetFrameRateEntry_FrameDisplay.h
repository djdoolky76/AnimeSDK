#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8FBCB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TargetFrameRateEntry_FrameDisplay_TypeDefinitionIndex = 9409;

	class TargetFrameRateEntry_FrameDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TARGETFRAMERATEENTRY_FRAMEDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
