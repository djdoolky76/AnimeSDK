#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFRIENDACTIONGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3EA760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFriendActionGroupCfgNode_TypeDefinitionIndex = 12748;

	class GetBFriendActionGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFRIENDACTIONGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
