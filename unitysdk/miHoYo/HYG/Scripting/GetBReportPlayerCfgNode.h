#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREPORTPLAYERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA709F40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBReportPlayerCfgNode_TypeDefinitionIndex = 25819;

	class GetBReportPlayerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREPORTPLAYERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
