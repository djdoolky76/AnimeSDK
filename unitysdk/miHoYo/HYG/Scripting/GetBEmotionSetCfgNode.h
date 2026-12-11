#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBEMOTIONSETCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC96ECA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEmotionSetCfgNode_TypeDefinitionIndex = 15026;

	class GetBEmotionSetCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBEMOTIONSETCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
