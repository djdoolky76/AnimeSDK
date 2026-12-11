#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLUCAHEARTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB146AA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLucaHeartCfgNode_TypeDefinitionIndex = 6468;

	class GetBLucaHeartCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLUCAHEARTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
