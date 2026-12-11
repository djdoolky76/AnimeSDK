#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD573380)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION_SET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD573370)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD573390)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5733F0)
#define AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD573310)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpErrorResponseException_TypeDefinitionIndex = 40915;

	class HttpErrorResponseException : public ::System::Exception
	{
	public:
		::Amazon::Runtime::Internal::Transform::IWebResponseData* _Response_k__BackingField; // 0x90

		::System::Void _ctor(::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, A936280392CF0003);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, A936280392CF0003);
		}

		::System::Void set_Response(::Amazon::Runtime::Internal::Transform::IWebResponseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION_SET_RESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Transform::IWebResponseData* get_Response()
		{
			return ((::Amazon::Runtime::Internal::Transform::IWebResponseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_HTTPERRORRESPONSEEXCEPTION_GET_RESPONSE_OFFSET))(this);
		}
	};
}
