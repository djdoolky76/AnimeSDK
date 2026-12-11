#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/System/__DTString.h"

namespace System { class Object; }

#define SYSTEM_DATETIMEPARSE_MATCHNUMBERDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14167720)
#define SYSTEM_DATETIMEPARSE_MATCHNUMBERDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x141676A0)

namespace System
{
	inline static constexpr unsigned int DateTimeParse_MatchNumberDelegate_TypeDefinitionIndex = 41806;

	class DateTimeParse_MatchNumberDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHNUMBERDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::__DTString& B672955B96487E21, ::System::Int32 B0E6FBDF80AD9994, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::__DTString&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHNUMBERDELEGATE_INVOKE_OFFSET))(this, B672955B96487E21, B0E6FBDF80AD9994, EA4F97DD668BF1E6);
		}
	};
}
