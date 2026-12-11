#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFIREWORKGENERATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB48D10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFireworkGenerateCfgNode_TypeDefinitionIndex = 15444;

	class GetBFireworkGenerateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFIREWORKGENERATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
