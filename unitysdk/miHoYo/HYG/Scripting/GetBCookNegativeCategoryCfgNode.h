#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKNEGATIVECATEGORYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA884480)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookNegativeCategoryCfgNode_TypeDefinitionIndex = 3350;

	class GetBCookNegativeCategoryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKNEGATIVECATEGORYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
