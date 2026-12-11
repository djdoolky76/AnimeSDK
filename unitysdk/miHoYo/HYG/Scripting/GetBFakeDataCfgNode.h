#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFAKEDATACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB902570)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFakeDataCfgNode_TypeDefinitionIndex = 9424;

	class GetBFakeDataCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFAKEDATACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
