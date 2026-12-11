#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTVSHOPTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB913F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTVShopTabCfgNode_TypeDefinitionIndex = 4356;

	class GetBTVShopTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTVSHOPTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
