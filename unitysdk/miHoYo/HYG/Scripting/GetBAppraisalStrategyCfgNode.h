#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALSTRATEGYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD173010)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalStrategyCfgNode_TypeDefinitionIndex = 17485;

	class GetBAppraisalStrategyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALSTRATEGYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
