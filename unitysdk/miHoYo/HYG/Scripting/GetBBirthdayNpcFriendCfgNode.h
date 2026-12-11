#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYNPCFRIENDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC802950)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBirthdayNpcFriendCfgNode_TypeDefinitionIndex = 14388;

	class GetBBirthdayNpcFriendCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYNPCFRIENDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
