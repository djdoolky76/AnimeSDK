#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CB270)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardInt64Node_TypeDefinitionIndex = 1079;

	class SetBlackboardInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT64NODE__CTOR_OFFSET))(this);
		}
	};
}
