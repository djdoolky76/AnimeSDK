#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/TraceEventType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class TraceEventCache; }

#define SYSTEM_DIAGNOSTICS_TRACEFILTER_SHOULDTRACE_OFFSET UNITYSDK_OFFSET(0x14AEE440)

namespace System::Diagnostics
{
	inline static constexpr unsigned int TraceFilter_TypeDefinitionIndex = 50580;

	class TraceFilter : public ::System::Object
	{
	public:
		::System::Boolean ShouldTrace(::System::Diagnostics::TraceEventCache* EA5FCA61FB827CDF, ::System::String* FF234AD3F764F6AB, ::System::Diagnostics::TraceEventType B17296B5C88A8355, ::System::Int32 F91819856C862CCF, ::System::String* E65D620C541E9FAE, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Object* F7F1228CFF1C7F5A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Diagnostics::TraceEventCache*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_TRACEFILTER_SHOULDTRACE_OFFSET))(this, EA5FCA61FB827CDF, FF234AD3F764F6AB, B17296B5C88A8355, F91819856C862CCF, E65D620C541E9FAE, B16B01AD73B7A9C7, F7F1228CFF1C7F5A);
		}
	};
}
