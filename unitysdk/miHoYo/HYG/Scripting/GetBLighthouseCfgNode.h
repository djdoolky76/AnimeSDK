#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLIGHTHOUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FCC90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLighthouseCfgNode_TypeDefinitionIndex = 8182;

	class GetBLighthouseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLIGHTHOUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
