#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETMEMOIRSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF5B30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetMemoirsCfgNode_TypeDefinitionIndex = 2401;

	class GetBPlanetMemoirsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETMEMOIRSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
