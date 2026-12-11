#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RequestEventArgs.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F4480)
#define AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5F4460)
#define AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5F4470)
#define AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F4420)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HeadersRequestEventArgs_TypeDefinitionIndex = 41292;

	class HeadersRequestEventArgs : public ::Amazon::Runtime::RequestEventArgs
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _Headers_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Headers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_GET_HEADERS_OFFSET))(this);
		}

		::System::Void set_Headers(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::HeadersRequestEventArgs* Create(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::Amazon::Runtime::HeadersRequestEventArgs*(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HEADERSREQUESTEVENTARGS_CREATE_OFFSET))(F08A4B5855D50CFE);
		}
	};
}
