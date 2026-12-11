#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPNAMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9D110)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCurioShopNameCfgNode_TypeDefinitionIndex = 1607;

	class GetBCurioShopNameCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCURIOSHOPNAMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
