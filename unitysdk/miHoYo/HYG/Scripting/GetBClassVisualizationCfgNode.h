#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCLASSVISUALIZATIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB50EE00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBClassVisualizationCfgNode_TypeDefinitionIndex = 7748;

	class GetBClassVisualizationCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCLASSVISUALIZATIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
