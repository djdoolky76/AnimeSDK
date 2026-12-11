#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHABITATREQUIREMENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC449A50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHabitatRequirementCfgNode_TypeDefinitionIndex = 12953;

	class GetBHabitatRequirementCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHABITATREQUIREMENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
