#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREPAGEICONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA426400)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStorePageIconCfgNode_TypeDefinitionIndex = 24864;

	class GetBStorePageIconCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREPAGEICONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
