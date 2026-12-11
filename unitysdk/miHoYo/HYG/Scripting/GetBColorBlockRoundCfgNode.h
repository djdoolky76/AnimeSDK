#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLORBLOCKROUNDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA500AB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBColorBlockRoundCfgNode_TypeDefinitionIndex = 25173;

	class GetBColorBlockRoundCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLORBLOCKROUNDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
