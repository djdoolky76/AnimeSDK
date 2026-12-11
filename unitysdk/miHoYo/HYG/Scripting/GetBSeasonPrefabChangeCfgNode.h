#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSEASONPREFABCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB39120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSeasonPrefabChangeCfgNode_TypeDefinitionIndex = 4200;

	class GetBSeasonPrefabChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSEASONPREFABCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
