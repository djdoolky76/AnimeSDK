#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDROPSTONE2CFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B73B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDropStone2CfgNode_TypeDefinitionIndex = 24086;

	class GetBDropStone2CfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDROPSTONE2CFGNODE__CTOR_OFFSET))(this);
		}
	};
}
