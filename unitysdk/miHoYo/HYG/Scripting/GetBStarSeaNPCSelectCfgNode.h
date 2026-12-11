#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARSEANPCSELECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB297120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarSeaNPCSelectCfgNode_TypeDefinitionIndex = 6923;

	class GetBStarSeaNPCSelectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARSEANPCSELECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
