#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SessionCredentials; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7D02B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7CFD30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7CFCF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CFCE0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SessionCredentialsUnmarshaller_TypeDefinitionIndex = 53843;

	class SessionCredentialsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SessionCredentialsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SessionCredentialsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SessionCredentialsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4350, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER__CCTOR_OFFSET))();
		}

		::Amazon::S3::Model::SessionCredentials* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SessionCredentials*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SessionCredentialsUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SessionCredentialsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SESSIONCREDENTIALSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
