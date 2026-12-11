#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTRANSPORTPOINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8754C00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTransportPointCfgNode_TypeDefinitionIndex = 19183;

	class GetBTransportPointCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTRANSPORTPOINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
