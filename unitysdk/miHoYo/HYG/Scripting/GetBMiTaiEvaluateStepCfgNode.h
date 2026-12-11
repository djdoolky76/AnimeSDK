#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMITAIEVALUATESTEPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA85B440)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMiTaiEvaluateStepCfgNode_TypeDefinitionIndex = 3282;

	class GetBMiTaiEvaluateStepCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMITAIEVALUATESTEPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
