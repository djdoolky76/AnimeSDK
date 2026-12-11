#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT32ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA53CE40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardUInt32ArrayNode_TypeDefinitionIndex = 25250;

	class SetBlackboardUInt32ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT32ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
