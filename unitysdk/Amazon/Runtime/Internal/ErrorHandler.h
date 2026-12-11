#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExceptionHandler; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IResponseContext; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class Exception; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_DISPOSEREPONSE_OFFSET UNITYSDK_OFFSET(0xD6447B0)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_GET_EXCEPTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6447A0)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD644E30)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_PROCESSEXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD6450C0)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_PROCESSEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD644A50)
#define AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD644FB0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ErrorHandler_TypeDefinitionIndex = 41514;

	class ErrorHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::Type*, ::Amazon::Runtime::IExceptionHandler*>* _exceptionHandlers; // 0x28

		::System::Void _ctor(::Amazon::Runtime::Internal::Util::ILogger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER__CTOR_OFFSET))(this, F3AB61EECA563961);
		}

		::System::Collections::Generic::IDictionary_2<::System::Type*, ::Amazon::Runtime::IExceptionHandler*>* get_ExceptionHandlers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::Type*, ::Amazon::Runtime::IExceptionHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_GET_EXCEPTIONHANDLERS_OFFSET))(this);
		}

		static ::System::Void DisposeReponse(::Amazon::Runtime::IResponseContext* FF373471392B25BC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_DISPOSEREPONSE_OFFSET))(FF373471392B25BC);
		}

		::System::Boolean ProcessException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_PROCESSEXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* ProcessExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORHANDLER_PROCESSEXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}
	};
}
