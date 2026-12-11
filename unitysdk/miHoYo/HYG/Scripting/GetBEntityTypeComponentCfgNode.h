#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYTYPECOMPONENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F37E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityTypeComponentCfgNode_TypeDefinitionIndex = 24505;

	class GetBEntityTypeComponentCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYTYPECOMPONENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
