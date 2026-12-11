#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMESSAGEBOARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA453680)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMessageBoardCfgNode_TypeDefinitionIndex = 24916;

	class GetBMessageBoardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMESSAGEBOARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
