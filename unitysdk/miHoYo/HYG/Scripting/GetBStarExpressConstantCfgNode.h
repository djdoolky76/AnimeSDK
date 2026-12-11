#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTAREXPRESSCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA85FC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarExpressConstantCfgNode_TypeDefinitionIndex = 3948;

	class GetBStarExpressConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTAREXPRESSCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
