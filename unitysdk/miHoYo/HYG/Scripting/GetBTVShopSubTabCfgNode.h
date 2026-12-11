#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTVSHOPSUBTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD142F50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTVShopSubTabCfgNode_TypeDefinitionIndex = 17418;

	class GetBTVShopSubTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTVSHOPSUBTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
