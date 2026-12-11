#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBUFFCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBFC850)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBuffConstantCfgNode_TypeDefinitionIndex = 10334;

	class GetBBuffConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBUFFCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
