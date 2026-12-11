#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFIRSTTIMEWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8657B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFirstTimeWeightCfgNode_TypeDefinitionIndex = 9134;

	class GetBFirstTimeWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFIRSTTIMEWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
