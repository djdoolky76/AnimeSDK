#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSPABILITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D53A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSpAbilityCfgNode_TypeDefinitionIndex = 13838;

	class GetBNpcSpAbilityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSPABILITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
