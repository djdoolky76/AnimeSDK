#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDIYGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD36DBB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDIYGroupCfgNode_TypeDefinitionIndex = 18209;

	class GetBDIYGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDIYGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
