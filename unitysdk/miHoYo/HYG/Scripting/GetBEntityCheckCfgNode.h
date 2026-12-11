#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYCHECKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8906990)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityCheckCfgNode_TypeDefinitionIndex = 19719;

	class GetBEntityCheckCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYCHECKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
