#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCWANTEDFOODCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E85B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCWantedFoodCfgNode_TypeDefinitionIndex = 8443;

	class GetBNPCWantedFoodCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCWANTEDFOODCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
