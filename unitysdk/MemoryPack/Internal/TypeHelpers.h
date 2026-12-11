#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define MEMORYPACK_INTERNAL_TYPEHELPERS_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x13D0E120)
#define MEMORYPACK_INTERNAL_TYPEHELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0EF20)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int TypeHelpers_TypeDefinitionIndex = 59622;

	class TypeHelpers : public ::System::Object
	{
	public:
		static ::System::Reflection::MethodInfo** StaticGet_unsafeSizeOf()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(TypeHelpers_TypeDefinitionIndex)->GetStaticField(0x22E78, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_isReferenceOrContainsReferences()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(TypeHelpers_TypeDefinitionIndex)->GetStaticField(0x22E80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_TYPEHELPERS__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsAnonymous(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_TYPEHELPERS_ISANONYMOUS_OFFSET))(F001312809ED3B48);
		}
	};
}
