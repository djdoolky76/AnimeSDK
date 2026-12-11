#pragma once
#include "unitysdk/unitysdk.h"

#define FEBUCCI_UI_CORE_CHARACTEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD98D0A0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int CharacterEvent_TypeDefinitionIndex = 60078;

	class CharacterEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_CHARACTEREVENT__CTOR_OFFSET))(this);
		}
	};
}
