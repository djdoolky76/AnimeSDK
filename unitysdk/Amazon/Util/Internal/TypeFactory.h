#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class ITypeInfo; }
namespace System { class Type; }

#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0xD586170)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD586130)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int TypeFactory_TypeDefinitionIndex = 40978;

	class TypeFactory : public ::System::Object
	{
	public:
		static ::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>** StaticGet_EmptyTypes()
		{
			return (::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TypeFactory_TypeDefinitionIndex)->GetStaticField(0x1448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY__CCTOR_OFFSET))();
		}

		static ::Amazon::Util::Internal::ITypeInfo* GetTypeInfo(::System::Type* F001312809ED3B48)
		{
			return ((::Amazon::Util::Internal::ITypeInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_GETTYPEINFO_OFFSET))(F001312809ED3B48);
		}
	};
}
