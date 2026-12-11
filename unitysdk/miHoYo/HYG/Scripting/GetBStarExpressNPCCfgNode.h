#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTAREXPRESSNPCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA730310)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarExpressNPCCfgNode_TypeDefinitionIndex = 25935;

	class GetBStarExpressNPCCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTAREXPRESSNPCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
