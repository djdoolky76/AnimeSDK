#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/Switch.h"
#include "unitysdk/System/Diagnostics/TraceEventType.h"

namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_SOURCESWITCH_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x14659BE0)
#define SYSTEM_DIAGNOSTICS_SOURCESWITCH_SHOULDTRACE_OFFSET UNITYSDK_OFFSET(0x14659CD0)
#define SYSTEM_DIAGNOSTICS_SOURCESWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14659D10)

namespace System::Diagnostics
{
	inline static constexpr unsigned int SourceSwitch_TypeDefinitionIndex = 49754;

	class SourceSwitch : public ::System::Diagnostics::Switch
	{
	public:
		::System::Void _ctor(::System::String* AABB707A16112D7D, ::System::String* AB87A653CDF1FA63)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_SOURCESWITCH__CTOR_OFFSET))(this, AABB707A16112D7D, AB87A653CDF1FA63);
		}

		::System::Void OnValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_SOURCESWITCH_ONVALUECHANGED_OFFSET))(this);
		}

		::System::Boolean ShouldTrace(::System::Diagnostics::TraceEventType B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Diagnostics::TraceEventType))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_SOURCESWITCH_SHOULDTRACE_OFFSET))(this, B17296B5C88A8355);
		}
	};
}
