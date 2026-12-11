#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCAPTURELEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB219BB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCaptureLevelCfgNode_TypeDefinitionIndex = 6715;

	class GetBCaptureLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCAPTURELEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
