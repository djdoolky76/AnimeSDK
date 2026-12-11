#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINBUTTONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF04C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketBulletinButtonCfgNode_TypeDefinitionIndex = 16763;

	class GetBMarketBulletinButtonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETBULLETINBUTTONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
