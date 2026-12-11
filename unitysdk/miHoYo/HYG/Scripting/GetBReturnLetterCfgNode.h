#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRETURNLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB382A50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBReturnLetterCfgNode_TypeDefinitionIndex = 7272;

	class GetBReturnLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRETURNLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
