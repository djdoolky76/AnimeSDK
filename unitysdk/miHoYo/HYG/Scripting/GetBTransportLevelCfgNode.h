#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTRANSPORTLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA84B7C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTransportLevelCfgNode_TypeDefinitionIndex = 3249;

	class GetBTransportLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTRANSPORTLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
