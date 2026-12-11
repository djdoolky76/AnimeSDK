#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRECWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB56F6C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRecWeightCfgNode_TypeDefinitionIndex = 7969;

	class GetBRecWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRECWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
