#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYSHOWTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF7EC80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityShowTypeCfgNode_TypeDefinitionIndex = 11232;

	class GetBEntityShowTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYSHOWTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
