#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSHOWSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB12E3E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBShowScheduleCfgNode_TypeDefinitionIndex = 6433;

	class GetBShowScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSHOWSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
