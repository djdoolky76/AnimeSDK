#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAREAIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA162700)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAreaIDCfgNode_TypeDefinitionIndex = 23960;

	class GetBAreaIDCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAREAIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
