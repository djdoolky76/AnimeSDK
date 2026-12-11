#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/SignatureGenericParameterType.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_ISGENERICMETHODPARAMETER_OFFSET UNITYSDK_OFFSET(0x14358A50)
#define SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_ISGENERICTYPEPARAMETER_OFFSET UNITYSDK_OFFSET(0x14358AD0)
#define SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14358A60)
#define SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1433AFD0)

namespace System::Reflection
{
	inline static constexpr unsigned int SignatureGenericMethodParameterType_TypeDefinitionIndex = 43095;

	class SignatureGenericMethodParameterType : public ::System::Reflection::SignatureGenericParameterType
	{
	public:
		::System::Void _ctor(::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE__CTOR_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Boolean get_IsGenericMethodParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_ISGENERICMETHODPARAMETER_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_IsGenericTypeParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATUREGENERICMETHODPARAMETERTYPE_GET_ISGENERICTYPEPARAMETER_OFFSET))(this);
		}
	};
}
