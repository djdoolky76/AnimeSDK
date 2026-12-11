#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/UnmarshallerContext.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/ThirdParty/Json/LitJson/JsonToken.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext_JsonPathStack; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::IO { class StreamReader; }
namespace ThirdParty::Json::LitJson { class JsonData; }
namespace ThirdParty::Json::LitJson { class JsonReader; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD54AEB0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTDEPTH_OFFSET UNITYSDK_OFFSET(0xD54B2A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTPATH_OFFSET UNITYSDK_OFFSET(0xD54B410)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTTOKENTYPE_OFFSET UNITYSDK_OFFSET(0xD54A340)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISENDELEMENT_OFFSET UNITYSDK_OFFSET(0xD54AFD0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0xD54A380)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISSTARTOFDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD54AE50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_STREAM_OFFSET UNITYSDK_OFFSET(0xD54B250)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PEEK_1_OFFSET UNITYSDK_OFFSET(0xD54B3A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PEEK_OFFSET UNITYSDK_OFFSET(0xD549E60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_READTEXT_OFFSET UNITYSDK_OFFSET(0xD54B010)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0xD549AE0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_STREAMPEEK_OFFSET UNITYSDK_OFFSET(0xD549FD0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_TOJSONDATA_OFFSET UNITYSDK_OFFSET(0xD54A080)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_UPDATECONTEXT_OFFSET UNITYSDK_OFFSET(0xD549B50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD54B280)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD54A3C0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int JsonUnmarshallerContext_TypeDefinitionIndex = 40805;

	class JsonUnmarshallerContext : public ::Amazon::Runtime::Internal::Transform::UnmarshallerContext
	{
	public:
		// static const ::System::String* DELIMITER; // 0x0
		::System::IO::StreamReader* streamReader; // 0x48
		::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext_JsonPathStack* stack; // 0x50
		::ThirdParty::Json::LitJson::JsonReader* jsonReader; // 0x58
		::System::Nullable_1<::ThirdParty::Json::LitJson::JsonToken> currentToken; // 0x60
		::System::Boolean wasPeeked; // 0x68
		::System::Boolean disposed; // 0x69

		::System::Void _ctor(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT__CTOR_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::System::Void _ctor_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT__CTOR_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_READ_OFFSET))(this);
		}

		::System::Int32 Peek()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PEEK_OFFSET))(this);
		}

		::ThirdParty::Json::LitJson::JsonData* ToJsonData()
		{
			return ((::ThirdParty::Json::LitJson::JsonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_TOJSONDATA_OFFSET))(this);
		}

		::ThirdParty::Json::LitJson::JsonToken get_CurrentTokenType()
		{
			return ((::ThirdParty::Json::LitJson::JsonToken(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTTOKENTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsStartElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISSTARTELEMENT_OFFSET))(this);
		}

		::System::Boolean get_IsStartOfDocument()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISSTARTOFDOCUMENT_OFFSET))(this);
		}

		::System::Int32 StreamPeek()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_STREAMPEEK_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_IsEndElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_ISENDELEMENT_OFFSET))(this);
		}

		::System::String* ReadText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_READTEXT_OFFSET))(this);
		}

		::System::IO::Stream* get_Stream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_STREAM_OFFSET))(this);
		}

		::System::Int32 get_CurrentDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTDEPTH_OFFSET))(this);
		}

		::System::Void UpdateContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_UPDATECONTEXT_OFFSET))(this);
		}

		::System::Boolean Peek_1(::ThirdParty::Json::LitJson::JsonToken A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_PEEK_1_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::String* get_CurrentPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONUNMARSHALLERCONTEXT_GET_CURRENTPATH_OFFSET))(this);
		}
	};
}
