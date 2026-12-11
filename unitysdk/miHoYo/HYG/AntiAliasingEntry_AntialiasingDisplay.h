#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASINGDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC6AFE50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingEntry_AntialiasingDisplay_TypeDefinitionIndex = 13777;

	class AntiAliasingEntry_AntialiasingDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANTIALIASINGENTRY_ANTIALIASINGDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
