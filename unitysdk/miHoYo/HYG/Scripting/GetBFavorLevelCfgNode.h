#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFAVORLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A7370)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFavorLevelCfgNode_TypeDefinitionIndex = 14669;

	class GetBFavorLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFAVORLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
