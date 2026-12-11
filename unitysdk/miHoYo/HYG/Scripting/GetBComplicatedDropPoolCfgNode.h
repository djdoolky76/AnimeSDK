#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOMPLICATEDDROPPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDF170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBComplicatedDropPoolCfgNode_TypeDefinitionIndex = 16014;

	class GetBComplicatedDropPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOMPLICATEDDROPPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
