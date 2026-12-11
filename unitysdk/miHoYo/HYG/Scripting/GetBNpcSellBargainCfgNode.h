#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSELLBARGAINCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0397E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSellBargainCfgNode_TypeDefinitionIndex = 23762;

	class GetBNpcSellBargainCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSELLBARGAINCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
