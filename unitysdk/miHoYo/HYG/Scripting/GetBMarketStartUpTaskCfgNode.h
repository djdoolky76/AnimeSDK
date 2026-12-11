#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETSTARTUPTASKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA724380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketStartUpTaskCfgNode_TypeDefinitionIndex = 25901;

	class GetBMarketStartUpTaskCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETSTARTUPTASKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
