#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB377D00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEffectCfgNode_TypeDefinitionIndex = 7257;

	class GetBEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
