#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0FCA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFootstepEffectCfgNode_TypeDefinitionIndex = 22475;

	class GetBFootstepEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
