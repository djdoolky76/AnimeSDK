#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWORLDJUMPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA58210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWorldJumpCfgNode_TypeDefinitionIndex = 9714;

	class GetBWorldJumpCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWORLDJUMPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
