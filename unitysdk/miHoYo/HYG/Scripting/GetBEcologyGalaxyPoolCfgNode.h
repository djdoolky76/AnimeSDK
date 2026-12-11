#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOLOGYGALAXYPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2968C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcologyGalaxyPoolCfgNode_TypeDefinitionIndex = 17852;

	class GetBEcologyGalaxyPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOLOGYGALAXYPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
