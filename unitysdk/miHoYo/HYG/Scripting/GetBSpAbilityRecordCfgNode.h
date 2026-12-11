#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPABILITYRECORDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC735D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpAbilityRecordCfgNode_TypeDefinitionIndex = 4722;

	class GetBSpAbilityRecordCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPABILITYRECORDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
