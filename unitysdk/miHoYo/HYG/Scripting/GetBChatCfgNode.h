#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHATCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D8CA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChatCfgNode_TypeDefinitionIndex = 2725;

	class GetBChatCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHATCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
