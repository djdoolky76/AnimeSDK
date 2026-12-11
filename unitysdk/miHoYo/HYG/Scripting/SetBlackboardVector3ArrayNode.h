#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR3ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD315840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardVector3ArrayNode_TypeDefinitionIndex = 18060;

	class SetBlackboardVector3ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR3ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
