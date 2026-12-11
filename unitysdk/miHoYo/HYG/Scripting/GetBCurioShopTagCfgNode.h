#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8CF19A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCurioShopTagCfgNode_TypeDefinitionIndex = 20941;

	class GetBCurioShopTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
