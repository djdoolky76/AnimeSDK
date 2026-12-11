#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYTRANSFORMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB2280)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityTransformCfgNode_TypeDefinitionIndex = 5723;

	class GetBEntityTransformCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYTRANSFORMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
