#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERSTEPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC314E40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatePlayerStepCfgNode_TypeDefinitionIndex = 12264;

	class GetBCreatePlayerStepCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATEPLAYERSTEPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
