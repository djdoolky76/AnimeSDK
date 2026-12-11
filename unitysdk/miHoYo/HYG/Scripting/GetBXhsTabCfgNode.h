#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8880F90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsTabCfgNode_TypeDefinitionIndex = 19478;

	class GetBXhsTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
