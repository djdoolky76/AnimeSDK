#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOORMATERIALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B2690)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFloorMaterialCfgNode_TypeDefinitionIndex = 8813;

	class GetBFloorMaterialCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOORMATERIALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
