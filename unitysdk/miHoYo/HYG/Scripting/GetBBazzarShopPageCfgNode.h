#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBAZZARSHOPPAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB9DCD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBazzarShopPageCfgNode_TypeDefinitionIndex = 4382;

	class GetBBazzarShopPageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBAZZARSHOPPAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
