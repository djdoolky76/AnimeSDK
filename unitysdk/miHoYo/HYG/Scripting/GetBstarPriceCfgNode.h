#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARPRICECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F92A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBstarPriceCfgNode_TypeDefinitionIndex = 8466;

	class GetBstarPriceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARPRICECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
