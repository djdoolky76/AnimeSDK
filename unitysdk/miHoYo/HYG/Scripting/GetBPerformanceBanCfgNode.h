#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPERFORMANCEBANCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6F8C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPerformanceBanCfgNode_TypeDefinitionIndex = 22928;

	class GetBPerformanceBanCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPERFORMANCEBANCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
