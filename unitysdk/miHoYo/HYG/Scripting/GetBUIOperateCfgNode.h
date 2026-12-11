#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBUIOPERATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8906950)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBUIOperateCfgNode_TypeDefinitionIndex = 19718;

	class GetBUIOperateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBUIOPERATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
