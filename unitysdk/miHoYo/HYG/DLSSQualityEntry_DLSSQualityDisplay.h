#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CA840)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DLSSQualityEntry_DLSSQualityDisplay_TypeDefinitionIndex = 1077;

	class DLSSQualityEntry_DLSSQualityDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
