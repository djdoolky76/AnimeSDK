#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD97E40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexCfgNode_TypeDefinitionIndex = 16235;

	class GetBCodexCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
