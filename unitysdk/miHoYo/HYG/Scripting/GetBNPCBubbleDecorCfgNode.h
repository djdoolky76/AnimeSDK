#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCBUBBLEDECORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC36F570)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCBubbleDecorCfgNode_TypeDefinitionIndex = 12399;

	class GetBNPCBubbleDecorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCBUBBLEDECORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
