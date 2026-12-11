#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREACTIONCARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BDFF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBReactionCardCfgNode_TypeDefinitionIndex = 11856;

	class GetBReactionCardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREACTIONCARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
