#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/XmlResponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class UnmarshallerContext; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD612870)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET UNITYSDK_OFFSET(0xD612280)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD612360)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD612340)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int EC2ResponseUnmarshaller_TypeDefinitionIndex = 41372;

	class EC2ResponseUnmarshaller : public ::Amazon::Runtime::Internal::Transform::XmlResponseUnmarshaller
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::UnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::Transform::UnmarshallerContext* ConstructUnmarshallerContext_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003, ::System::Boolean E35DA172A49B6120)
		{
			return ((::Amazon::Runtime::Internal::Transform::UnmarshallerContext*(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2RESPONSEUNMARSHALLER_CONSTRUCTUNMARSHALLERCONTEXT_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A936280392CF0003, E35DA172A49B6120);
		}
	};
}
