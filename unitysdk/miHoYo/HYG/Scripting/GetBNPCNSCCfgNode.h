#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNSCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86A7B20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCNSCCfgNode_TypeDefinitionIndex = 1892;

	class GetBNPCNSCCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNSCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
