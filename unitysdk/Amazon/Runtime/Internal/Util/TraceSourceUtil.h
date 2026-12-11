#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/SourceLevels.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Diagnostics { class TraceSource; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCEWITHLISTENERS_OFFSET UNITYSDK_OFFSET(0xD6625B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCE_1_OFFSET UNITYSDK_OFFSET(0xD662B60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCE_OFFSET UNITYSDK_OFFSET(0xD662B20)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TraceSourceUtil_TypeDefinitionIndex = 41618;

	class TraceSourceUtil : public ::System::Object
	{
	public:
		static ::System::Diagnostics::TraceSource* GetTraceSourceWithListeners(::System::String* E72BDBB74FF9E4A2, ::System::Diagnostics::SourceLevels FC5BF5F0B813D71B)
		{
			return ((::System::Diagnostics::TraceSource*(*)(::System::String*, ::System::Diagnostics::SourceLevels))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCEWITHLISTENERS_OFFSET))(E72BDBB74FF9E4A2, FC5BF5F0B813D71B);
		}

		static ::System::Diagnostics::TraceSource* GetTraceSource(::System::Type* F1C05D11F916753E, ::System::Diagnostics::SourceLevels FC5BF5F0B813D71B)
		{
			return ((::System::Diagnostics::TraceSource*(*)(::System::Type*, ::System::Diagnostics::SourceLevels))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCE_OFFSET))(F1C05D11F916753E, FC5BF5F0B813D71B);
		}

		static ::System::Diagnostics::TraceSource* GetTraceSource_1(::System::Type* F1C05D11F916753E)
		{
			return ((::System::Diagnostics::TraceSource*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRACESOURCEUTIL_GETTRACESOURCE_1_OFFSET))(F1C05D11F916753E);
		}
	};
}
