#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBAGTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0CAAA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBagTypeCfgNode_TypeDefinitionIndex = 2665;

	class GetBBagTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBAGTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
