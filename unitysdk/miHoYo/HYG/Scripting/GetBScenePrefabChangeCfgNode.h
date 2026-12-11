#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCENEPREFABCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E669B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScenePrefabChangeCfgNode_TypeDefinitionIndex = 23209;

	class GetBScenePrefabChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCENEPREFABCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
