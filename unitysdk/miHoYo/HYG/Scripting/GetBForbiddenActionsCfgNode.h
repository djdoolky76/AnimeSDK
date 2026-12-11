#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFORBIDDENACTIONSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E93A10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBForbiddenActionsCfgNode_TypeDefinitionIndex = 23231;

	class GetBForbiddenActionsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFORBIDDENACTIONSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
