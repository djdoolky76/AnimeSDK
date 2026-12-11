#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGIFTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E93380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGiftCfgNode_TypeDefinitionIndex = 23228;

	class GetBGiftCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGIFTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
