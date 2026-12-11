#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPTOPUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3590A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCurioShopTopUpCfgNode_TypeDefinitionIndex = 18177;

	class GetBCurioShopTopUpCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPTOPUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
