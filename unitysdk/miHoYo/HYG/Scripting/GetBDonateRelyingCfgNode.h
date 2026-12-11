#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDONATERELYINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8DBF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDonateRelyingCfgNode_TypeDefinitionIndex = 10136;

	class GetBDonateRelyingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDONATERELYINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
