#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNDYEINGIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA06CC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnDyeingIdCfgNode_TypeDefinitionIndex = 9605;

	class GetBFurnDyeingIdCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNDYEINGIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
