#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBUNOCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88AE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBUnoConstantCfgNode_TypeDefinitionIndex = 16561;

	class GetBUnoConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBUNOCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
