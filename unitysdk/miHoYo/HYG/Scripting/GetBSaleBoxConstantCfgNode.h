#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSALEBOXCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3978F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSaleBoxConstantCfgNode_TypeDefinitionIndex = 7320;

	class GetBSaleBoxConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSALEBOXCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
