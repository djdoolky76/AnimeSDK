#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPASSERBYTOFRIENDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDB1C70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPasserByToFriendCfgNode_TypeDefinitionIndex = 16266;

	class GetBPasserByToFriendCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPASSERBYTOFRIENDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
