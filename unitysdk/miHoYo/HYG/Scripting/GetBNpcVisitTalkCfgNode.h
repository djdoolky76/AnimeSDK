#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCVISITTALKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA208150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcVisitTalkCfgNode_TypeDefinitionIndex = 24185;

	class GetBNpcVisitTalkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCVISITTALKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
