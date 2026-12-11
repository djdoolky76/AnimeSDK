#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCASHSHOPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB821F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCashShopCfgNode_TypeDefinitionIndex = 9054;

	class GetBCashShopCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCASHSHOPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
