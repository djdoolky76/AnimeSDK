#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETHOUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1894F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetHouseCfgNode_TypeDefinitionIndex = 17515;

	class GetBPlanetHouseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETHOUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
