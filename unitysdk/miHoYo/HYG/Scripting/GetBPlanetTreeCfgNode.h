#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETTREECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B26D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetTreeCfgNode_TypeDefinitionIndex = 8814;

	class GetBPlanetTreeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETTREECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
