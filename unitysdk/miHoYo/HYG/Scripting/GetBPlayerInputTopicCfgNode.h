#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERINPUTTOPICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB61DC90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerInputTopicCfgNode_TypeDefinitionIndex = 8227;

	class GetBPlayerInputTopicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERINPUTTOPICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
