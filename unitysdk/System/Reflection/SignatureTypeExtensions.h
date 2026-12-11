#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class SignatureType; }

#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_MATCHESEXACTLY_OFFSET UNITYSDK_OFFSET(0x141D7990)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_MATCHESPARAMETERTYPEEXACTLY_OFFSET UNITYSDK_OFFSET(0x141D7F90)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEARRAYTYPE_1_OFFSET UNITYSDK_OFFSET(0x141D7DF0)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x141D7160)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x141D7230)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x141D7EC0)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x141D7D20)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYRESOLVEAGAINSTGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x141D7300)
#define SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYRESOLVE_OFFSET UNITYSDK_OFFSET(0x141D7340)

namespace System::Reflection
{
	inline static constexpr unsigned int SignatureTypeExtensions_TypeDefinitionIndex = 42094;

	class SignatureTypeExtensions : public ::System::Object
	{
	public:
		static ::System::Type* TryMakeArrayType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEARRAYTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* TryMakeByRefType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEBYREFTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* TryResolveAgainstGenericMethod(::System::Reflection::SignatureType* A4F67D8FBAACC0B5, ::System::Reflection::MethodInfo* E30AE33C9231326F)
		{
			return ((::System::Type*(*)(::System::Reflection::SignatureType*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYRESOLVEAGAINSTGENERICMETHOD_OFFSET))(A4F67D8FBAACC0B5, E30AE33C9231326F);
		}

		static ::System::Boolean MatchesExactly(::System::Reflection::SignatureType* F6142D0129E5F19C, ::System::Type* E7E8A01DD4DA6BAB)
		{
			return ((::System::Boolean(*)(::System::Reflection::SignatureType*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_MATCHESEXACTLY_OFFSET))(F6142D0129E5F19C, E7E8A01DD4DA6BAB);
		}

		static ::System::Type* TryMakePointerType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEPOINTERTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* TryResolve(::System::Reflection::SignatureType* A4F67D8FBAACC0B5, ::Il2CppArray<::System::Type*>* F25E54AEFDE48457)
		{
			return ((::System::Type*(*)(::System::Reflection::SignatureType*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYRESOLVE_OFFSET))(A4F67D8FBAACC0B5, F25E54AEFDE48457);
		}

		static ::System::Type* TryMakeArrayType_1(::System::Type* F001312809ED3B48, ::System::Int32 A38A8C864A0A0DF7)
		{
			return ((::System::Type*(*)(::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEARRAYTYPE_1_OFFSET))(F001312809ED3B48, A38A8C864A0A0DF7);
		}

		static ::System::Boolean MatchesParameterTypeExactly(::System::Type* F6142D0129E5F19C, ::System::Reflection::ParameterInfo* A45CB6BAABFE5407)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_MATCHESPARAMETERTYPEEXACTLY_OFFSET))(F6142D0129E5F19C, A45CB6BAABFE5407);
		}

		static ::System::Type* TryMakeGenericType(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Type*>* E68838159463306F)
		{
			return ((::System::Type*(*)(::System::Type*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPEEXTENSIONS_TRYMAKEGENERICTYPE_OFFSET))(F001312809ED3B48, E68838159463306F);
		}
	};
}
