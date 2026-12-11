#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB021A10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketBulletinCfgNode_TypeDefinitionIndex = 5945;

	class GetBMarketBulletinCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
