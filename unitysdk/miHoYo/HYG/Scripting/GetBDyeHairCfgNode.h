#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDYEHAIRCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED18D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDyeHairCfgNode_TypeDefinitionIndex = 21741;

	class GetBDyeHairCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDYEHAIRCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
