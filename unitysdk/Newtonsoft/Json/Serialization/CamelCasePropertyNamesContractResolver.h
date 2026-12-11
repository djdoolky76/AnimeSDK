#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StructMultiKey_2.h"

namespace Newtonsoft::Json { class DefaultJsonNameTable; }
namespace Newtonsoft::Json::Serialization { class JsonContract; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER_GETNAMETABLE_OFFSET UNITYSDK_OFFSET(0x144904E0)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER_RESOLVECONTRACT_OFFSET UNITYSDK_OFFSET(0x14490510)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14490800)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x144907B0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int CamelCasePropertyNamesContractResolver_TypeDefinitionIndex = 55574;

	class CamelCasePropertyNamesContractResolver : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*>, ::Newtonsoft::Json::Serialization::JsonContract*>** StaticGet__contractCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*>, ::Newtonsoft::Json::Serialization::JsonContract*>**)Il2CppClass::FromTypeDefinitionIndex(CamelCasePropertyNamesContractResolver_TypeDefinitionIndex)->GetStaticField(0x24DF0, 2);
		}
		static ::Newtonsoft::Json::DefaultJsonNameTable** StaticGet_NameTable()
		{
			return (::Newtonsoft::Json::DefaultJsonNameTable**)Il2CppClass::FromTypeDefinitionIndex(CamelCasePropertyNamesContractResolver_TypeDefinitionIndex)->GetStaticField(0x24DF8, 2);
		}
		static ::System::Object** StaticGet_TypeContractCacheLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CamelCasePropertyNamesContractResolver_TypeDefinitionIndex)->GetStaticField(0x24E00, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER__CCTOR_OFFSET))();
		}

		::Newtonsoft::Json::DefaultJsonNameTable* GetNameTable()
		{
			return ((::Newtonsoft::Json::DefaultJsonNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER_GETNAMETABLE_OFFSET))(this);
		}

		::Newtonsoft::Json::Serialization::JsonContract* ResolveContract(::System::Type* F001312809ED3B48)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASEPROPERTYNAMESCONTRACTRESOLVER_RESOLVECONTRACT_OFFSET))(this, F001312809ED3B48);
		}
	};
}
