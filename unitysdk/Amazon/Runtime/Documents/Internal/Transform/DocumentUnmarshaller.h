#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Amazon/Runtime/Documents/Document.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_AMAZON_RUNTIME_INTERNAL_TRANSFORM_IUNMARSHALLER_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD65F170)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD65F1D0)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD65F210)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD65F120)
#define AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD65F160)

namespace Amazon::Runtime::Documents::Internal::Transform
{
	inline static constexpr unsigned int DocumentUnmarshaller_TypeDefinitionIndex = 41603;

	class DocumentUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Documents::Internal::Transform::DocumentUnmarshaller** StaticGet__Instance_k__BackingField()
		{
			return (::Amazon::Runtime::Documents::Internal::Transform::DocumentUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DocumentUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x2DF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Documents::Document Amazon_Runtime_Internal_Transform_IUnmarshaller_Amazon_Runtime_Documents_Document_Amazon_Runtime_Internal_Transform_XmlUnmarshallerContext__Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_AMAZON_RUNTIME_INTERNAL_TRANSFORM_IUNMARSHALLER_AMAZON_RUNTIME_DOCUMENTS_DOCUMENT_AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__UNMARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::Runtime::Documents::Internal::Transform::DocumentUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Documents::Internal::Transform::DocumentUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Documents::Document Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::Documents::Document(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INTERNAL_TRANSFORM_DOCUMENTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
