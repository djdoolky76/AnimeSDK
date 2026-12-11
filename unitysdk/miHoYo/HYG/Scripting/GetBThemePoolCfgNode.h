#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHEMEPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8858880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThemePoolCfgNode_TypeDefinitionIndex = 19414;

	class GetBThemePoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHEMEPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
