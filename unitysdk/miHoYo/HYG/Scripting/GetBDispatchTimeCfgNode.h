#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISPATCHTIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC61B190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDispatchTimeCfgNode_TypeDefinitionIndex = 13503;

	class GetBDispatchTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISPATCHTIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
