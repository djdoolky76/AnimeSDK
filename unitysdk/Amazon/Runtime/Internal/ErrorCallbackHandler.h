#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class Exception; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_GET_ONERROR_OFFSET UNITYSDK_OFFSET(0xD57EF90)
#define AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD57EFA0)
#define AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD57EFD0)
#define AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_SET_ONERROR_OFFSET UNITYSDK_OFFSET(0xD57F0A0)
#define AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD57EF80)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ErrorCallbackHandler_TypeDefinitionIndex = 40933;

	class ErrorCallbackHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Action_2<::Amazon::Runtime::IExecutionContext*, ::System::Exception*>* _OnError_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER__CTOR_OFFSET))(this);
		}

		::System::Action_2<::Amazon::Runtime::IExecutionContext*, ::System::Exception*>* get_OnError()
		{
			return ((::System::Action_2<::Amazon::Runtime::IExecutionContext*, ::System::Exception*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_GET_ONERROR_OFFSET))(this);
		}

		::System::Void HandleException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_HANDLEEXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_OnError(::System::Action_2<::Amazon::Runtime::IExecutionContext*, ::System::Exception*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::Amazon::Runtime::IExecutionContext*, ::System::Exception*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORCALLBACKHANDLER_SET_ONERROR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
