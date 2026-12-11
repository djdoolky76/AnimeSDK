#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF0FDF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketBulletinTextCfgNode_TypeDefinitionIndex = 698;

	class GetBMarketBulletinTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
