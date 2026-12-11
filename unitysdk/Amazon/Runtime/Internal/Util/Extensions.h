#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace System::Diagnostics { class Stopwatch; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS_GETELAPSEDDATETIMETICKS_OFFSET UNITYSDK_OFFSET(0xD5843A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS_HASREQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD575350)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD584370)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Extensions_TypeDefinitionIndex = 40950;

	class Extensions : public ::System::Object
	{
	public:
		static ::System::Double* StaticGet_TickFrequency()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(Extensions_TypeDefinitionIndex)->GetStaticField(0x148, 1);
		}
		static ::System::Int64* StaticGet_TicksPerSecond()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(Extensions_TypeDefinitionIndex)->GetStaticField(0x150, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS__CCTOR_OFFSET))();
		}

		static ::System::Boolean HasRequestData(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS_HASREQUESTDATA_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::Int64 GetElapsedDateTimeTicks(::System::Diagnostics::Stopwatch* A8BA3DF72DCA74F3)
		{
			return ((::System::Int64(*)(::System::Diagnostics::Stopwatch*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EXTENSIONS_GETELAPSEDDATETIMETICKS_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
