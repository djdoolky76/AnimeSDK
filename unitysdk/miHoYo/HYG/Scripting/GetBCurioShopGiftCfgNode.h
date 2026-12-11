#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPGIFTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A68F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCurioShopGiftCfgNode_TypeDefinitionIndex = 25047;

	class GetBCurioShopGiftCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPGIFTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
