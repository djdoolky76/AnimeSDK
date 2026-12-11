#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOWERGUESTWATERPARTICIPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC14CBC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFlowerGuestWaterParticipCfgNode_TypeDefinitionIndex = 11732;

	class GetBFlowerGuestWaterParticipCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOWERGUESTWATERPARTICIPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
