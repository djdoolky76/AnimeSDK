#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTVSHOPPAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A50F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTVShopPageCfgNode_TypeDefinitionIndex = 20263;

	class GetBTVShopPageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTVSHOPPAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
