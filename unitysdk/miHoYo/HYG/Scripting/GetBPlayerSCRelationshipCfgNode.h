#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERSCRELATIONSHIPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AC680)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerSCRelationshipCfgNode_TypeDefinitionIndex = 8800;

	class GetBPlayerSCRelationshipCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERSCRELATIONSHIPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
