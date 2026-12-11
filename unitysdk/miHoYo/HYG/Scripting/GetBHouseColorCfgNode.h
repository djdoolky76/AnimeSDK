#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSECOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA830150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseColorCfgNode_TypeDefinitionIndex = 3177;

	class GetBHouseColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSECOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
