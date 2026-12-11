#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOMENUMBERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CFE10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHomeNumberCfgNode_TypeDefinitionIndex = 8903;

	class GetBHomeNumberCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOMENUMBERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
