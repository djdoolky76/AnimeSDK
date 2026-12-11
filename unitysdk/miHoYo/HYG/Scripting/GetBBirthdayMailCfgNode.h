#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYMAILCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4C22F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBirthdayMailCfgNode_TypeDefinitionIndex = 13131;

	class GetBBirthdayMailCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBIRTHDAYMAILCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
