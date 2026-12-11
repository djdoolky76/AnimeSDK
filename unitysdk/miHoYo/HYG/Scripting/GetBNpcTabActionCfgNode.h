#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTABACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2ADFA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcTabActionCfgNode_TypeDefinitionIndex = 12158;

	class GetBNpcTabActionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTABACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
