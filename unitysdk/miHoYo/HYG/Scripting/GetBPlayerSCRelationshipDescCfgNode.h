#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERSCRELATIONSHIPDESCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C9A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerSCRelationshipDescCfgNode_TypeDefinitionIndex = 13367;

	class GetBPlayerSCRelationshipDescCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERSCRELATIONSHIPDESCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
