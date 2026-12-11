#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/XmlUnmarshallerContext.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD566DC0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0xD566EF0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD567190)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD566E70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD566DD0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int EC2UnmarshallerContext_TypeDefinitionIndex = 40852;

	class EC2UnmarshallerContext : public ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext
	{
	public:
		::System::String* _RequestId_k__BackingField; // 0x98

		::System::Void _ctor(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT__CTOR_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120);
		}

		::System::Void _ctor_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT__CTOR_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::System::String* get_RequestId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_GET_REQUESTID_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_READ_OFFSET))(this);
		}

		::System::Void set_RequestId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_EC2UNMARSHALLERCONTEXT_SET_REQUESTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
