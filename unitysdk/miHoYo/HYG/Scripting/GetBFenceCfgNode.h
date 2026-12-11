#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFENCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2C020)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFenceCfgNode_TypeDefinitionIndex = 21473;

	class GetBFenceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFENCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
