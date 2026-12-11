#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class HttpErrorResponseException; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD5F7930)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTIONSTREAM_OFFSET UNITYSDK_OFFSET(0xD5F8850)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5F7A10)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLESUPPRESSED404_OFFSET UNITYSDK_OFFSET(0xD5F7D90)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F92B0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpErrorResponseExceptionHandler_TypeDefinitionIndex = 41300;

	class HttpErrorResponseExceptionHandler
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::Internal::Util::ILogger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER__CTOR_OFFSET))(this, F3AB61EECA563961);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* HandleExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Internal::HttpErrorResponseException* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Internal::HttpErrorResponseException*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean HandleException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Internal::HttpErrorResponseException* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Internal::HttpErrorResponseException*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean HandleExceptionStream(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::Runtime::Internal::Transform::IWebResponseData* B92766379F5EADC2, ::Amazon::Runtime::Internal::HttpErrorResponseException* E0E1EC7099D70548, ::System::IO::Stream* A6069F2EB7A89043)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IRequestContext*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::Amazon::Runtime::Internal::HttpErrorResponseException*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLEEXCEPTIONSTREAM_OFFSET))(this, FFE2F5472A24538E, B92766379F5EADC2, E0E1EC7099D70548, A6069F2EB7A89043);
		}

		::System::Boolean HandleSuppressed404(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* B92766379F5EADC2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTIONHANDLER_HANDLESUPPRESSED404_OFFSET))(this, A4EB62C3BCA300DC, B92766379F5EADC2);
		}
	};
}
