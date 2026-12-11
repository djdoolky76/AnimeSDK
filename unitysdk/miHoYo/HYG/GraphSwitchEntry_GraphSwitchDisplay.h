#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SwitchEntryDisplay.h"

#define MIHOYO_HYG_GRAPHSWITCHENTRY_GRAPHSWITCHDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD115260)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphSwitchEntry_GraphSwitchDisplay_TypeDefinitionIndex = 17332;

	class GraphSwitchEntry_GraphSwitchDisplay : public ::miHoYo::HYG::SwitchEntryDisplay
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY_GRAPHSWITCHDISPLAY__CTOR_OFFSET))(this);
		}
	};
}
