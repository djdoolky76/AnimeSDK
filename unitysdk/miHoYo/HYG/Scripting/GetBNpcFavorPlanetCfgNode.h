#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFAVORPLANETCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BC0050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFavorPlanetCfgNode_TypeDefinitionIndex = 20730;

	class GetBNpcFavorPlanetCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFAVORPLANETCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
