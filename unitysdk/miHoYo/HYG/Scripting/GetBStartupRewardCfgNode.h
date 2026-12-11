#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARTUPREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C17D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStartupRewardCfgNode_TypeDefinitionIndex = 12665;

	class GetBStartupRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARTUPREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
