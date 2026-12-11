#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBEACHSHELLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BE7D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBeachShellCfgNode_TypeDefinitionIndex = 13123;

	class GetBBeachShellCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBEACHSHELLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
