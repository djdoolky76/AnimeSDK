#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFORTUNEWHEELPARAMSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FCD90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFortuneWheelParamsCfgNode_TypeDefinitionIndex = 8184;

	class GetBFortuneWheelParamsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFORTUNEWHEELPARAMSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
