#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB48EA30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardInt32Node_TypeDefinitionIndex = 7531;

	class SetBlackboardInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
