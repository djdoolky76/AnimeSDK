#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA72F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGrowthLevelTypeCfgNode_TypeDefinitionIndex = 5566;

	class GetBNpcGrowthLevelTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGROWTHLEVELTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
