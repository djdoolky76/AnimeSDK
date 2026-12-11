#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8844340)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardUInt32Node_TypeDefinitionIndex = 19362;

	class SetBlackboardUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
