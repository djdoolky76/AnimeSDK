#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_UI_COUNTDOWNCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xCB06190)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CountdownContext_TypeDefinitionIndex = 15377;

	class CountdownContext : public ::System::Object
	{
	public:
		::System::String* info; // 0x10
		::System::Action* timeoutCallback; // 0x18
		::System::Single limitTime; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_COUNTDOWNCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
