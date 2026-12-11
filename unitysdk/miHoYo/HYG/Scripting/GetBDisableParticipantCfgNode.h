#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISABLEPARTICIPANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A258B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDisableParticipantCfgNode_TypeDefinitionIndex = 20208;

	class GetBDisableParticipantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISABLEPARTICIPANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
