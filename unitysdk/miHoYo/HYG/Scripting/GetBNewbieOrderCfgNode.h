#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNEWBIEORDERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA29D8D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNewbieOrderCfgNode_TypeDefinitionIndex = 24400;

	class GetBNewbieOrderCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNEWBIEORDERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
