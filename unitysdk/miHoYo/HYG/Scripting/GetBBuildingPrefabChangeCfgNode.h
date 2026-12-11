#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBUILDINGPREFABCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE68D60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBuildingPrefabChangeCfgNode_TypeDefinitionIndex = 5504;

	class GetBBuildingPrefabChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBUILDINGPREFABCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
