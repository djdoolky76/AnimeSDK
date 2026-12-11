#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFORTUNEWHEELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B93490)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFortuneWheelCfgNode_TypeDefinitionIndex = 20692;

	class GetBFortuneWheelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFORTUNEWHEELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
