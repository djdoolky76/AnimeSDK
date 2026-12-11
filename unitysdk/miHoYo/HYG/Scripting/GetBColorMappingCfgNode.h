#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLORMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x862E550)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBColorMappingCfgNode_TypeDefinitionIndex = 225;

	class GetBColorMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLORMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
