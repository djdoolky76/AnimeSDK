#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAPECOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1467E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMapEcoCfgNode_TypeDefinitionIndex = 6465;

	class GetBMapEcoCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAPECOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
