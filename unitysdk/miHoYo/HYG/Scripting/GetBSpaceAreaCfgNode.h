#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPACEAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC5280)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpaceAreaCfgNode_TypeDefinitionIndex = 15989;

	class GetBSpaceAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPACEAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
