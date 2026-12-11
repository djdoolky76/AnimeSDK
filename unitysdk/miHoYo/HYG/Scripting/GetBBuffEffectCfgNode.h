#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBUFFEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC80B5C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBuffEffectCfgNode_TypeDefinitionIndex = 14409;

	class GetBBuffEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBUFFEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
