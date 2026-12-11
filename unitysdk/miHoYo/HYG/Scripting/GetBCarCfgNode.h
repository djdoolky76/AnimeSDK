#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A22A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCarCfgNode_TypeDefinitionIndex = 6136;

	class GetBCarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
