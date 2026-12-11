#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DropDownEntryDisplay.h"

#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD07A970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_GraphGradeEntryDisplay_TypeDefinitionIndex = 17102;

	class GraphGradeEntry_GraphGradeEntryDisplay : public ::miHoYo::HYG::DropDownEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
