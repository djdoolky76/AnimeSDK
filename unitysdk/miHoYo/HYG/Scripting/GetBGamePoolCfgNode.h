#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGAMEPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4ECCF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGamePoolCfgNode_TypeDefinitionIndex = 18862;

	class GetBGamePoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGAMEPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
