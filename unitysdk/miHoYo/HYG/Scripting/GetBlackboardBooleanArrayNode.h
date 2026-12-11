#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDBOOLEANARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6212E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardBooleanArrayNode_TypeDefinitionIndex = 8237;

	class GetBlackboardBooleanArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDBOOLEANARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
