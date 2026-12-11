#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSALEBOXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0A100)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSaleBoxCfgNode_TypeDefinitionIndex = 9628;

	class GetBSaleBoxCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSALEBOXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
