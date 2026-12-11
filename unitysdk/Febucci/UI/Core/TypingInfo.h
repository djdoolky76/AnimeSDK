#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEBUCCI_UI_CORE_TYPINGINFO_GET_TIMEPASSED_OFFSET UNITYSDK_OFFSET(0xD98CCE0)
#define FEBUCCI_UI_CORE_TYPINGINFO_SET_TIMEPASSED_OFFSET UNITYSDK_OFFSET(0xD98CCD0)
#define FEBUCCI_UI_CORE_TYPINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD98CCC0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TypingInfo_TypeDefinitionIndex = 60075;

	class TypingInfo : public ::System::Object
	{
	public:
		::System::Single _timePassed_k__BackingField; // 0x10
		::System::Single speed; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPINGINFO__CTOR_OFFSET))(this);
		}

		::System::Void set_timePassed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPINGINFO_SET_TIMEPASSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_timePassed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPINGINFO_GET_TIMEPASSED_OFFSET))(this);
		}
	};
}
