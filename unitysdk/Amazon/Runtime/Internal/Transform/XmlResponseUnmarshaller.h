#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/ResponseUnmarshaller.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class UnmarshallerContext; }
namespace System { class Exception; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD6137B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET UNITYSDK_OFFSET(0xD613240)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD613180)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD612420)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD612350)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int XmlResponseUnmarshaller_TypeDefinitionIndex = 41380;

	class XmlResponseUnmarshaller : public ::Amazon::Runtime::Internal::Transform::ResponseUnmarshaller
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::AmazonServiceException* UnmarshallException(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ED98CF975E7FF3B0, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::Amazon::Runtime::AmazonServiceException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET))(this, ED98CF975E7FF3B0, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLRESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120, FFE2F5472A24538E);
		}
	};
}
