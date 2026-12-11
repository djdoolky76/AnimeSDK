#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCENEENTITYAPPENDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBCFC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSceneEntityAppendCfgNode_TypeDefinitionIndex = 10460;

	class GetBSceneEntityAppendCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCENEENTITYAPPENDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
