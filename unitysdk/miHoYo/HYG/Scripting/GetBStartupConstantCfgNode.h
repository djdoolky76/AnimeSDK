#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARTUPCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFEB10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStartupConstantCfgNode_TypeDefinitionIndex = 9914;

	class GetBStartupConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARTUPCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
