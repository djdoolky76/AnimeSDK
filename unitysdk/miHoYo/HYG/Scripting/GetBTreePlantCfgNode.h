#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTREEPLANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0059D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTreePlantCfgNode_TypeDefinitionIndex = 1685;

	class GetBTreePlantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTREEPLANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
