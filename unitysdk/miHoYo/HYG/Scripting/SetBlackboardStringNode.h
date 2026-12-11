#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDSTRINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5D650)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardStringNode_TypeDefinitionIndex = 15779;

	class SetBlackboardStringNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDSTRINGNODE__CTOR_OFFSET))(this);
		}
	};
}
