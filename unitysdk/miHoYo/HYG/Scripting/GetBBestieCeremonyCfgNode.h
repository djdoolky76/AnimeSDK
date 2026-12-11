#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBESTIECEREMONYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5779D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBestieCeremonyCfgNode_TypeDefinitionIndex = 13223;

	class GetBBestieCeremonyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBESTIECEREMONYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
