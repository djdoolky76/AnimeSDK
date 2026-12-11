#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSEINDOORENTITYCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE95C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseIndoorEntityChangeCfgNode_TypeDefinitionIndex = 16584;

	class GetBHouseIndoorEntityChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSEINDOORENTITYCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
