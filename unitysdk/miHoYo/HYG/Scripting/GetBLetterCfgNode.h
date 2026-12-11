#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACAA810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLetterCfgNode_TypeDefinitionIndex = 4817;

	class GetBLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
