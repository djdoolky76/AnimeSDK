#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB907FC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsLevelCfgNode_TypeDefinitionIndex = 9431;

	class GetBXhsLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
