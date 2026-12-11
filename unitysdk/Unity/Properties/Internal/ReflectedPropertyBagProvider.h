#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace Unity::Properties { class IPropertyBag; }

#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_CREATEPROPERTYBAG_1_OFFSET UNITYSDK_OFFSET(0x150D8C00)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_GETPROPERTYMEMBERS_OFFSET UNITYSDK_OFFSET(0x150D93C0)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_ISVALIDMEMBER_OFFSET UNITYSDK_OFFSET(0x150D8A20)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_ISVALIDPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x150D8B10)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x150D8D60)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ReflectedPropertyBagProvider_TypeDefinitionIndex = 60592;

	class ReflectedPropertyBagProvider : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* m_CreatePropertyMethod; // 0x10
		::System::Reflection::MethodInfo* m_CreatePropertyBagMethod; // 0x18
		::System::Reflection::MethodInfo* m_CreateIndexedCollectionPropertyBagMethod; // 0x20
		::System::Reflection::MethodInfo* m_CreateSetPropertyBagMethod; // 0x28
		::System::Reflection::MethodInfo* m_CreateKeyValueCollectionPropertyBagMethod; // 0x30
		::System::Reflection::MethodInfo* m_CreateKeyValuePairPropertyBagMethod; // 0x38
		::System::Reflection::MethodInfo* m_CreateArrayPropertyBagMethod; // 0x40
		::System::Reflection::MethodInfo* m_CreateListPropertyBagMethod; // 0x48
		::System::Reflection::MethodInfo* m_CreateHashSetPropertyBagMethod; // 0x50
		::System::Reflection::MethodInfo* m_CreateDictionaryPropertyBagMethod; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsValidMember(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_ISVALIDMEMBER_OFFSET))(EB5A91F0FF40CB5F);
		}

		::Unity::Properties::IPropertyBag* CreatePropertyBag_1(::System::Type* F001312809ED3B48)
		{
			return ((::Unity::Properties::IPropertyBag*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_CREATEPROPERTYBAG_1_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean IsValidPropertyType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_ISVALIDPROPERTYTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>* GetPropertyMembers(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER_GETPROPERTYMEMBERS_OFFSET))(F001312809ED3B48);
		}
	};
}
