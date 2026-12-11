#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTVSHOPMAINTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD71AA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTVShopMainTabCfgNode_TypeDefinitionIndex = 5065;

	class GetBTVShopMainTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTVSHOPMAINTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
