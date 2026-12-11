#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFISHCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC334AB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFishCfgNode_TypeDefinitionIndex = 12323;

	class GetBFishCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFISHCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
