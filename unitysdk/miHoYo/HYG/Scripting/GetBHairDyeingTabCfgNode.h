#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIRDYEINGTABCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F9B90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairDyeingTabCfgNode_TypeDefinitionIndex = 3549;

	class GetBHairDyeingTabCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIRDYEINGTABCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
