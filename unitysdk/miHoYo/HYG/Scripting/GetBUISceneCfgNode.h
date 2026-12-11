#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBUISCENECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x98550F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBUISceneCfgNode_TypeDefinitionIndex = 21841;

	class GetBUISceneCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBUISCENECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
