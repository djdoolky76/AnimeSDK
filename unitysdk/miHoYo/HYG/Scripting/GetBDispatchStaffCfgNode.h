#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISPATCHSTAFFCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D3E30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDispatchStaffCfgNode_TypeDefinitionIndex = 18786;

	class GetBDispatchStaffCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISPATCHSTAFFCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
