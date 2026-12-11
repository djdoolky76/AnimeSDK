#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPRICETIERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF26F80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPriceTierCfgNode_TypeDefinitionIndex = 740;

	class GetBPriceTierCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPRICETIERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
