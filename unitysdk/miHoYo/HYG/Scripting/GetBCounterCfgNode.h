#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOUNTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8873B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCounterCfgNode_TypeDefinitionIndex = 9210;

	class GetBCounterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOUNTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
