#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE33C10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGrowthLevelCfgNode_TypeDefinitionIndex = 5384;

	class GetBNpcGrowthLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
