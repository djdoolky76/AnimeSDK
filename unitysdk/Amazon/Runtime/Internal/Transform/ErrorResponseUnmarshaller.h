#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5E8F70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_POPULATEERRORRESPONSEFROMXMLIFPOSSIBLE_OFFSET UNITYSDK_OFFSET(0xD5E8710)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_TRYREADCONTEXT_OFFSET UNITYSDK_OFFSET(0xD5E8D70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD5E8E60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E8F60)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int ErrorResponseUnmarshaller_TypeDefinitionIndex = 41249;

	class ErrorResponseUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::ErrorResponseUnmarshaller** StaticGet_instance()
		{
			return (::Amazon::Runtime::Internal::Transform::ErrorResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ErrorResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29B0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void PopulateErrorResponseFromXmlIfPossible(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_POPULATEERRORRESPONSEFROMXMLIFPOSSIBLE_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}

		static ::System::Boolean TryReadContext(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_TRYREADCONTEXT_OFFSET))(EFF8DE3240CAF48C);
		}

		::Amazon::Runtime::Internal::ErrorResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::Internal::ErrorResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::ErrorResponseUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::ErrorResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_ERRORRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}
	};
}
