#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBARCHPORCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD1830)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBArchporCountCfgNode_TypeDefinitionIndex = 2316;

	class GetBArchporCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBARCHPORCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
