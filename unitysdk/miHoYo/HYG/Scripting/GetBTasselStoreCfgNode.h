#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTASSELSTORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2A45C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTasselStoreCfgNode_TypeDefinitionIndex = 17877;

	class GetBTasselStoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTASSELSTORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
