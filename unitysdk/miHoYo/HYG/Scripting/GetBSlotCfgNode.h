#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSLOTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC87A710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSlotCfgNode_TypeDefinitionIndex = 14609;

	class GetBSlotCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSLOTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
