#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { template <typename T> class ObjectConstructor_1; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS_TRYBUILDIMMUTABLEFORARRAYCONTRACT_OFFSET UNITYSDK_OFFSET(0x1442DEF0)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS_TRYBUILDIMMUTABLEFORDICTIONARYCONTRACT_OFFSET UNITYSDK_OFFSET(0x1442D9F0)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1442E320)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ImmutableCollectionsUtils_TypeDefinitionIndex = 55484;

	class ImmutableCollectionsUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IList_1<::System::Object*>** StaticGet_ArrayContractImmutableCollectionDefinitions()
		{
			return (::System::Collections::Generic::IList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableCollectionsUtils_TypeDefinitionIndex)->GetStaticField(0x24D48, 2);
		}
		static ::System::Collections::Generic::IList_1<::System::Object*>** StaticGet_DictionaryContractImmutableCollectionDefinitions()
		{
			return (::System::Collections::Generic::IList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableCollectionsUtils_TypeDefinitionIndex)->GetStaticField(0x24D50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryBuildImmutableForDictionaryContract(::System::Type* AB6349D8ECE60C7D, ::System::Type* A984DF132A0AC648, ::System::Type* ED434B38343D2215, ::System::Type*& E2532B5AD7B1831F, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*& A68C1550DD63F913)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Type*, ::System::Type*&, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS_TRYBUILDIMMUTABLEFORDICTIONARYCONTRACT_OFFSET))(AB6349D8ECE60C7D, A984DF132A0AC648, ED434B38343D2215, E2532B5AD7B1831F, A68C1550DD63F913);
		}

		static ::System::Boolean TryBuildImmutableForArrayContract(::System::Type* AB6349D8ECE60C7D, ::System::Type* B7A6ADFAF715DAA4, ::System::Type*& E2532B5AD7B1831F, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*& A68C1550DD63F913)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Type*&, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS_TRYBUILDIMMUTABLEFORARRAYCONTRACT_OFFSET))(AB6349D8ECE60C7D, B7A6ADFAF715DAA4, E2532B5AD7B1831F, A68C1550DD63F913);
		}
	};
}
