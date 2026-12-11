#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISPATCHROLLCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD733B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDispatchRollCountCfgNode_TypeDefinitionIndex = 16186;

	class GetBDispatchRollCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISPATCHROLLCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
