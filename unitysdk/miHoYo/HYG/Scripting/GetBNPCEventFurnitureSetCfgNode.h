#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCEVENTFURNITURESETCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEBA40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCEventFurnitureSetCfgNode_TypeDefinitionIndex = 16344;

	class GetBNPCEventFurnitureSetCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCEVENTFURNITURESETCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
