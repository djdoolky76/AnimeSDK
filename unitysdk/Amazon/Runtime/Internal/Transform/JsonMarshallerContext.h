#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/MarshallerContext.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT_GET_WRITER_OFFSET UNITYSDK_OFFSET(0xD5B7550)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT_SET_WRITER_OFFSET UNITYSDK_OFFSET(0xD5B7540)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B7530)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int JsonMarshallerContext_TypeDefinitionIndex = 41129;

	class JsonMarshallerContext : public ::Amazon::Runtime::Internal::Transform::MarshallerContext
	{
	public:
		::ThirdParty::Json::LitJson::JsonWriter* _Writer_k__BackingField; // 0x18

		::System::Void _ctor(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, B206610914361C19);
		}

		::System::Void set_Writer(::ThirdParty::Json::LitJson::JsonWriter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT_SET_WRITER_OFFSET))(this, E195662459BB85EA);
		}

		::ThirdParty::Json::LitJson::JsonWriter* get_Writer()
		{
			return ((::ThirdParty::Json::LitJson::JsonWriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONMARSHALLERCONTEXT_GET_WRITER_OFFSET))(this);
		}
	};
}
