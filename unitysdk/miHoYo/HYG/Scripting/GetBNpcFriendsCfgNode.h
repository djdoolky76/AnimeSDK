#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFRIENDSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B2E30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFriendsCfgNode_TypeDefinitionIndex = 24443;

	class GetBNpcFriendsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFRIENDSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
