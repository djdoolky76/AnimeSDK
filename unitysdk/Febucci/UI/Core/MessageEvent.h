#pragma once
#include "unitysdk/unitysdk.h"

#define FEBUCCI_UI_CORE_MESSAGEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD98F170)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int MessageEvent_TypeDefinitionIndex = 60100;

	class MessageEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_MESSAGEEVENT__CTOR_OFFSET))(this);
		}
	};
}
