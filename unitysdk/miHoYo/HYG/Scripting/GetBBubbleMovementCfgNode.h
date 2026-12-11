#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBUBBLEMOVEMENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A698E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBubbleMovementCfgNode_TypeDefinitionIndex = 20312;

	class GetBBubbleMovementCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBUBBLEMOVEMENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
