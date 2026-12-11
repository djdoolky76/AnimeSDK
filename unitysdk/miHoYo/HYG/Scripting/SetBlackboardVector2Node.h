#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB91C380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardVector2Node_TypeDefinitionIndex = 9470;

	class SetBlackboardVector2Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR2NODE__CTOR_OFFSET))(this);
		}
	};
}
