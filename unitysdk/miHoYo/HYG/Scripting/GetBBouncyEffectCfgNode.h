#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBOUNCYEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA86000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBouncyEffectCfgNode_TypeDefinitionIndex = 3949;

	class GetBBouncyEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBOUNCYEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
