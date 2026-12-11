#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPURCHASEBARGAINCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA84B780)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcPurchaseBargainCfgNode_TypeDefinitionIndex = 3248;

	class GetBNpcPurchaseBargainCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPURCHASEBARGAINCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
