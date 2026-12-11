#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCBLUEPRINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA73ED10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcBlueprintCfgNode_TypeDefinitionIndex = 2830;

	class GetBNpcBlueprintCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCBLUEPRINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
