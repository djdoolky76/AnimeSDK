#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRECCONDITIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8713F70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRecConditionCfgNode_TypeDefinitionIndex = 19122;

	class GetBRecConditionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRECCONDITIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
