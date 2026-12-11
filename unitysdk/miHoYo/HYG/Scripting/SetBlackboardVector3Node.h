#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR3NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DDB90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardVector3Node_TypeDefinitionIndex = 13409;

	class SetBlackboardVector3Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR3NODE__CTOR_OFFSET))(this);
		}
	};
}
