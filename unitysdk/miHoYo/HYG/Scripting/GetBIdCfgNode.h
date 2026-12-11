#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF81490)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBIdCfgNode_TypeDefinitionIndex = 5654;

	class GetBIdCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
