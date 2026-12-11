#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B05A40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityCfgNode_TypeDefinitionIndex = 20498;

	class GetBEntityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
