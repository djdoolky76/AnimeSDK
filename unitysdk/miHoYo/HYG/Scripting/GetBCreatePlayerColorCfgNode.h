#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERCOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA356C90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatePlayerColorCfgNode_TypeDefinitionIndex = 24609;

	class GetBCreatePlayerColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERCOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
