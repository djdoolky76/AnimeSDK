#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDROPMAPPINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA243E50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDropMappingCfgNode_TypeDefinitionIndex = 24265;

	class GetBDropMappingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDROPMAPPINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
