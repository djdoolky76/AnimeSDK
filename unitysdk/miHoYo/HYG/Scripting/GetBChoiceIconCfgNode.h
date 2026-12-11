#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHOICEICONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC42EBC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChoiceIconCfgNode_TypeDefinitionIndex = 12904;

	class GetBChoiceIconCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHOICEICONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
