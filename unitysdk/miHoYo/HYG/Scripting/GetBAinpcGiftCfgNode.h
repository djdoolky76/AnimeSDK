#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAINPCGIFTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA45CE60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAinpcGiftCfgNode_TypeDefinitionIndex = 24948;

	class GetBAinpcGiftCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAINPCGIFTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
