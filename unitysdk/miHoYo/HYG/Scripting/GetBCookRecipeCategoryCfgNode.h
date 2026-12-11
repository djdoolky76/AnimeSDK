#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKRECIPECATEGORYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86331A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookRecipeCategoryCfgNode_TypeDefinitionIndex = 228;

	class GetBCookRecipeCategoryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKRECIPECATEGORYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
