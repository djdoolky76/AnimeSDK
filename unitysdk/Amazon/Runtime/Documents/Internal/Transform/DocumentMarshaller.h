#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Amazon/Runtime/Documents/Document.h"

namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD673A50)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER_WRITE_OFFSET UNITYSDK_OFFSET(0xD6732A0)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD673A00)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD673A40)

namespace Amazon::Runtime::Documents::Internal::Transform
{
	inline static constexpr unsigned int DocumentMarshaller_TypeDefinitionIndex = 41678;

	class DocumentMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Documents::Internal::Transform::DocumentMarshaller** StaticGet__Instance_k__BackingField()
		{
			return (::Amazon::Runtime::Documents::Internal::Transform::DocumentMarshaller**)Il2CppClass::FromTypeDefinitionIndex(DocumentMarshaller_TypeDefinitionIndex)->GetStaticField(0x2DE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::Void Write(::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19, ::Amazon::Runtime::Documents::Document F08A62735BF4F292)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonWriter*, ::Amazon::Runtime::Documents::Document))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER_WRITE_OFFSET))(this, B206610914361C19, F08A62735BF4F292);
		}

		static ::Amazon::Runtime::Documents::Internal::Transform::DocumentMarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Documents::Internal::Transform::DocumentMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
