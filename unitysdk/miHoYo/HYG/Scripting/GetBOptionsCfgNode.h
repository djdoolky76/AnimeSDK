#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOPTIONSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F6B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOptionsCfgNode_TypeDefinitionIndex = 11943;

	class GetBOptionsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOPTIONSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
