#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_SIGNER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5ED420)
#define AMAZON_RUNTIME_INTERNAL_SIGNER_PREINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0xD5ED090)
#define AMAZON_RUNTIME_INTERNAL_SIGNER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD5EC3C0)
#define AMAZON_RUNTIME_INTERNAL_SIGNER_SHOULDSIGN_OFFSET UNITYSDK_OFFSET(0xD5EC170)
#define AMAZON_RUNTIME_INTERNAL_SIGNER_SIGNREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0xD5EC2F0)
#define AMAZON_RUNTIME_INTERNAL_SIGNER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD5EC5A0)
#define AMAZON_RUNTIME_INTERNAL_SIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5ED160)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Signer_TypeDefinitionIndex = 41264;

	class Signer : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean ShouldSign(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_SHOULDSIGN_OFFSET))(FFE2F5472A24538E);
		}

		static ::System::Threading::Tasks::Task* SignRequestAsync(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_SIGNREQUESTASYNC_OFFSET))(FFE2F5472A24538E);
		}

		static ::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_PREINVOKE_OFFSET))(A4EB62C3BCA300DC);
		}

		static ::System::Threading::Tasks::Task* PreInvokeAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_PREINVOKEASYNC_OFFSET))(A4EB62C3BCA300DC);
		}

		static ::System::Void SignRequest(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_SIGNREQUEST_OFFSET))(FFE2F5472A24538E);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
