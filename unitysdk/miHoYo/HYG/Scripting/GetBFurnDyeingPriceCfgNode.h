#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNDYEINGPRICECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8986C90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnDyeingPriceCfgNode_TypeDefinitionIndex = 19957;

	class GetBFurnDyeingPriceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNDYEINGPRICECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
