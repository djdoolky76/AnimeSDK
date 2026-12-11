#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT64ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D312E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardUInt64ArrayNode_TypeDefinitionIndex = 21064;

	class SetBlackboardUInt64ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDUINT64ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
