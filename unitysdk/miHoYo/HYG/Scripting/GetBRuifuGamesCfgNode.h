#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRUIFUGAMESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8844C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRuifuGamesCfgNode_TypeDefinitionIndex = 3351;

	class GetBRuifuGamesCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRUIFUGAMESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
