#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A65370)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcCfgNode_TypeDefinitionIndex = 20298;

	class GetBNpcCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
