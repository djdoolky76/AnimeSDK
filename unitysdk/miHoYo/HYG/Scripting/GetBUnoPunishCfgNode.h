#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBUNOPUNISHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3BC930)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBUnoPunishCfgNode_TypeDefinitionIndex = 7392;

	class GetBUnoPunishCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBUNOPUNISHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
