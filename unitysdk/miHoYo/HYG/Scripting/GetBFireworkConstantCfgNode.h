#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFIREWORKCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E74810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFireworkConstantCfgNode_TypeDefinitionIndex = 21600;

	class GetBFireworkConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFIREWORKCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
