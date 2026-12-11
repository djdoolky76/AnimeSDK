#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLANTERNRIDDLESCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8876460)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLanternRiddlesConstantCfgNode_TypeDefinitionIndex = 19456;

	class GetBLanternRiddlesConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLANTERNRIDDLESCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
