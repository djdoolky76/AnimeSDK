#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D65F80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatePlayerCfgNode_TypeDefinitionIndex = 21178;

	class GetBCreatePlayerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
