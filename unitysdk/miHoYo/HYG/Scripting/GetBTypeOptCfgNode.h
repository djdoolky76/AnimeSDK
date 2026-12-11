#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTYPEOPTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC658090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTypeOptCfgNode_TypeDefinitionIndex = 13632;

	class GetBTypeOptCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTYPEOPTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
