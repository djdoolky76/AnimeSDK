#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRANDOMPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C07510)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRandomPoolCfgNode_TypeDefinitionIndex = 22449;

	class GetBRandomPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRANDOMPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
