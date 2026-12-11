#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNEWSTARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADBBBC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNewStarCfgNode_TypeDefinitionIndex = 5216;

	class GetBNewStarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNEWSTARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
