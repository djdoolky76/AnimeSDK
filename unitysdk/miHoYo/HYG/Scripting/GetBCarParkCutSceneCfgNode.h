#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCARPARKCUTSCENECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB98F9A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCarParkCutSceneCfgNode_TypeDefinitionIndex = 971;

	class GetBCarParkCutSceneCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCARPARKCUTSCENECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
