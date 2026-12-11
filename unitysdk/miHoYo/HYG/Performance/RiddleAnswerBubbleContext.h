#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLEANSWERBUBBLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x88DFD70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RiddleAnswerBubbleContext_TypeDefinitionIndex = 19636;

	class RiddleAnswerBubbleContext : public ::System::Object
	{
	public:
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::String* text; // 0x18
		::System::Boolean show; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLEANSWERBUBBLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
