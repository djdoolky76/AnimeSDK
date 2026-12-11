#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBANIMALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F38E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAnimalCfgNode_TypeDefinitionIndex = 24508;

	class GetBAnimalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBANIMALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
