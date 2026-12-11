#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAINPCGIFTLIMITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B5610)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAinpcGiftLimitCfgNode_TypeDefinitionIndex = 18295;

	class GetBAinpcGiftLimitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAINPCGIFTLIMITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
