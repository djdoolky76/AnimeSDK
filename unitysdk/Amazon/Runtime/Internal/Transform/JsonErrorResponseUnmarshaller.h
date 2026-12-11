#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5AE050)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_GETVALUESFROMJSONIFPOSSIBLE_OFFSET UNITYSDK_OFFSET(0xD5AEB70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_PARSETYPE_OFFSET UNITYSDK_OFFSET(0xD5AE1A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_TRYREADCONTEXT_OFFSET UNITYSDK_OFFSET(0xD5AE0B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD5AE1F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5AE0A0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int JsonErrorResponseUnmarshaller_TypeDefinitionIndex = 41098;

	class JsonErrorResponseUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::JsonErrorResponseUnmarshaller** StaticGet_instance()
		{
			return (::Amazon::Runtime::Internal::Transform::JsonErrorResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(JsonErrorResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12E8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Transform::JsonErrorResponseUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::JsonErrorResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::System::Boolean TryReadContext(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_TRYREADCONTEXT_OFFSET))(EFF8DE3240CAF48C);
		}

		static ::System::String* ParseType(::System::String* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_PARSETYPE_OFFSET))(F001312809ED3B48);
		}

		::Amazon::Runtime::Internal::ErrorResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::Internal::ErrorResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void GetValuesFromJsonIfPossible(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C, ::System::String*& F001312809ED3B48, ::System::String*& E4F2DCCA5EBA2BCF, ::System::String*& A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_JSONERRORRESPONSEUNMARSHALLER_GETVALUESFROMJSONIFPOSSIBLE_OFFSET))(EFF8DE3240CAF48C, F001312809ED3B48, E4F2DCCA5EBA2BCF, A315CCB7B9A70099);
		}
	};
}
