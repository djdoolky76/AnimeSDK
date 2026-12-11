#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class UnmarshallerContext; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD56B830)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_SHOULDLOGRESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD56C510)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALLASYNC_OFFSET UNITYSDK_OFFSET(0xD56D4C0)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALLRESPONSE_OFFSET UNITYSDK_OFFSET(0xD56C6D0)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD56B9C0)
#define AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD56C6C0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Unmarshaller_TypeDefinitionIndex = 40897;

	class Unmarshaller : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Boolean _supportsResponseLogging; // 0x28

		::System::Void _ctor(::System::Boolean BEAEDE1EE42EAF4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER__CTOR_OFFSET))(this, BEAEDE1EE42EAF4F);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Boolean ShouldLogResponseBody(::System::Boolean BEAEDE1EE42EAF4F, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_SHOULDLOGRESPONSEBODY_OFFSET))(BEAEDE1EE42EAF4F, FFE2F5472A24538E);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* UnmarshallResponse(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALLRESPONSE_OFFSET))(this, EFF8DE3240CAF48C, FFE2F5472A24538E);
		}

		::System::Void Unmarshall(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALL_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Threading::Tasks::Task* UnmarshallAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UNMARSHALLER_UNMARSHALLASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
