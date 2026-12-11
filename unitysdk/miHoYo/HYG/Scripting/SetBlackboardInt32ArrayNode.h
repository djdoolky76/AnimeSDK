#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT32ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB5B00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardInt32ArrayNode_TypeDefinitionIndex = 21692;

	class SetBlackboardInt32ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDINT32ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
