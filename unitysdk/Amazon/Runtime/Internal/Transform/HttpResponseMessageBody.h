#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD587E50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD587DF0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_OPENRESPONSEASYNC_OFFSET UNITYSDK_OFFSET(0xD587E80)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_OPENRESPONSE_OFFSET UNITYSDK_OFFSET(0xD587F20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY__CTOR_OFFSET UNITYSDK_OFFSET(0xD587F10)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int HttpResponseMessageBody_TypeDefinitionIndex = 40983;

	class HttpResponseMessageBody : public ::System::Object
	{
	public:
		::System::Net::Http::HttpResponseMessage* _response; // 0x10
		::System::Net::Http::HttpClient* _httpClient; // 0x18
		::System::Boolean _disposeClient; // 0x20
		::System::Boolean _disposed; // 0x21

		::System::Void _ctor(::System::Net::Http::HttpResponseMessage* A936280392CF0003, ::System::Net::Http::HttpClient* FEBA435892C19643, ::System::Boolean AA7A6DD6E16B7FE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpResponseMessage*, ::System::Net::Http::HttpClient*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY__CTOR_OFFSET))(this, A936280392CF0003, FEBA435892C19643, AA7A6DD6E16B7FE6);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_DISPOSE_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* OpenResponseAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_OPENRESPONSEASYNC_OFFSET))(this);
		}

		::System::IO::Stream* OpenResponse()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPRESPONSEMESSAGEBODY_OPENRESPONSE_OFFSET))(this);
		}
	};
}
