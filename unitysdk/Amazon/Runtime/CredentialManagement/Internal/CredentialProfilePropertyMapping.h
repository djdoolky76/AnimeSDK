#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfileOptions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Reflection { class PropertyInfo; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_COMBINEPROFILEPARTS_OFFSET UNITYSDK_OFFSET(0xD63E6D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD64E270)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_EXTRACTPROFILEPARTS_1_OFFSET UNITYSDK_OFFSET(0xD640620)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_EXTRACTPROFILEPARTS_OFFSET UNITYSDK_OFFSET(0xD64EDC0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_VALIDATENOPROFILEOPTIONSPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD64E6D0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_VALIDATENORESERVEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD64E940)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64EC30)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0xD6400B0)

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialProfilePropertyMapping_TypeDefinitionIndex = 41542;

	class CredentialProfilePropertyMapping : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Reflection::PropertyInfo*>** StaticGet_CredentialProfileReflectionProperties()
		{
			return (::Il2CppArray<::System::Reflection::PropertyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfilePropertyMapping_TypeDefinitionIndex)->GetStaticField(0x2890, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_TypePropertySet()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfilePropertyMapping_TypeDefinitionIndex)->GetStaticField(0x2898, 2);
		}
		::System::Collections::Generic::HashSet_1<::System::String*>* _mappedNames; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _nameMapping; // 0x18

		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* AF198409E3E49666)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING__CTOR_OFFSET))(this, AF198409E3E49666);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* Convert(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E6AE29B980D646AE)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_CONVERT_OFFSET))(this, E6AE29B980D646AE);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* CombineProfileParts(::Amazon::Runtime::CredentialManagement::CredentialProfileOptions* E6AE29B980D646AE, ::System::Collections::Generic::HashSet_1<::System::String*>* ADAB88F6BDF2668C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A3F1AA26B713E083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* ED75BCE8877E5258)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_COMBINEPROFILEPARTS_OFFSET))(this, E6AE29B980D646AE, ADAB88F6BDF2668C, A3F1AA26B713E083, ED75BCE8877E5258);
		}

		static ::System::Void ValidateNoReservedProperties(::System::Collections::Generic::HashSet_1<::System::String*>* ADAB88F6BDF2668C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* ED75BCE8877E5258)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_VALIDATENORESERVEDPROPERTIES_OFFSET))(ADAB88F6BDF2668C, ED75BCE8877E5258);
		}

		::System::Void ExtractProfileParts(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A1C12CE4566FB9D3, ::System::Collections::Generic::HashSet_1<::System::String*>* A3B17A4A4A9907D6, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*& E6AE29B980D646AE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& ED75BCE8877E5258)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_EXTRACTPROFILEPARTS_OFFSET))(this, A1C12CE4566FB9D3, A3B17A4A4A9907D6, E6AE29B980D646AE, ED75BCE8877E5258);
		}

		::System::Void ExtractProfileParts_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A1C12CE4566FB9D3, ::System::Collections::Generic::HashSet_1<::System::String*>* A3B17A4A4A9907D6, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*& E6AE29B980D646AE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& A3F1AA26B713E083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& ED75BCE8877E5258)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::Amazon::Runtime::CredentialManagement::CredentialProfileOptions*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_EXTRACTPROFILEPARTS_1_OFFSET))(this, A1C12CE4566FB9D3, A3B17A4A4A9907D6, E6AE29B980D646AE, A3F1AA26B713E083, ED75BCE8877E5258);
		}

		::System::Void ValidateNoProfileOptionsProperties(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* ED75BCE8877E5258)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING_VALIDATENOPROFILEOPTIONSPROPERTIES_OFFSET))(this, ED75BCE8877E5258);
		}
	};
}
