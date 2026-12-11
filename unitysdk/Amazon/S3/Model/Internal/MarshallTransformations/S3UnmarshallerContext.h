#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/XmlUnmarshallerContext.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0xD77DCE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD73E3A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD73FC20)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int S3UnmarshallerContext_TypeDefinitionIndex = 53648;

	class S3UnmarshallerContext : public ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext
	{
	public:
		::System::Boolean _checkedForErrorResponse; // 0x98

		::System::Void _ctor(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT__CTOR_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120);
		}

		::System::Void _ctor_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT__CTOR_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3UNMARSHALLERCONTEXT_READ_OFFSET))(this);
		}
	};
}
