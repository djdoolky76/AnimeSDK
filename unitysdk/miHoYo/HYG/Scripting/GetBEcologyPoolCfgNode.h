#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOLOGYPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86A2B20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcologyPoolCfgNode_TypeDefinitionIndex = 1885;

	class GetBEcologyPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOLOGYPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
