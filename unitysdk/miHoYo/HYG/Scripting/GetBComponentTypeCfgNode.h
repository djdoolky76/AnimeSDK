#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOMPONENTTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC979DE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBComponentTypeCfgNode_TypeDefinitionIndex = 15044;

	class GetBComponentTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOMPONENTTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
