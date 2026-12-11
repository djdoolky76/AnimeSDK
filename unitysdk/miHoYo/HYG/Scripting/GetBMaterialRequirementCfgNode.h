#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMATERIALREQUIREMENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC7EF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMaterialRequirementCfgNode_TypeDefinitionIndex = 10248;

	class GetBMaterialRequirementCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMATERIALREQUIREMENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
