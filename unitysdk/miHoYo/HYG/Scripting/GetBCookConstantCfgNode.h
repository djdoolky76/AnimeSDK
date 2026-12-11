#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0582E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookConstantCfgNode_TypeDefinitionIndex = 11351;

	class GetBCookConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
