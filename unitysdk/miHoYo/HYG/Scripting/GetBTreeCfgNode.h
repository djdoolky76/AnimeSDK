#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTREECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE260)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTreeCfgNode_TypeDefinitionIndex = 15363;

	class GetBTreeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTREECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
