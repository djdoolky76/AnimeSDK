#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBROADCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD733F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRoadCfgNode_TypeDefinitionIndex = 16187;

	class GetBRoadCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBROADCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
