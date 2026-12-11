#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKRECIPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BF090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookRecipeCfgNode_TypeDefinitionIndex = 8858;

	class GetBCookRecipeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKRECIPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
