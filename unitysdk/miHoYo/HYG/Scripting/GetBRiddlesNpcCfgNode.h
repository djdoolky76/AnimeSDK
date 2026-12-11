#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRIDDLESNPCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2D2C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRiddlesNpcCfgNode_TypeDefinitionIndex = 24466;

	class GetBRiddlesNpcCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRIDDLESNPCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
