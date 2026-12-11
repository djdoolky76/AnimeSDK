#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIRDECORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89C90B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairDecorCfgNode_TypeDefinitionIndex = 20062;

	class GetBHairDecorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIRDECORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
