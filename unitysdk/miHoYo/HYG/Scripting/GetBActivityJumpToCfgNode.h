#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYJUMPTOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D99A60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityJumpToCfgNode_TypeDefinitionIndex = 22994;

	class GetBActivityJumpToCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYJUMPTOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
