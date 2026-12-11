#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMSALERULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB98F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemSaleRuleCfgNode_TypeDefinitionIndex = 21292;

	class GetBItemSaleRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMSALERULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
