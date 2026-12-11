#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC66D020)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcScheduleCfgNode_TypeDefinitionIndex = 13679;

	class GetBNpcScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
