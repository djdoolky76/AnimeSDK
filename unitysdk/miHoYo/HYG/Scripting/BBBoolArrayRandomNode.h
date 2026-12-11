#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBECC250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayRandomNode_TypeDefinitionIndex = 11075;

	class BBBoolArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
