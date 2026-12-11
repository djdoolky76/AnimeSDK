#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOPTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9B640)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOptionCfgNode_TypeDefinitionIndex = 10381;

	class GetBOptionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOPTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
