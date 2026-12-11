#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81F920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardUInt64Node_TypeDefinitionIndex = 3127;

	class SetBlackboardUInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT64NODE__CTOR_OFFSET))(this);
		}
	};
}
