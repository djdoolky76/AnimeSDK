#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Properties { class IPropertyBag; }
namespace Unity::Properties::Internal { class ReflectedPropertyBagProvider; }

#define UNITY_PROPERTIES_INTERNAL_PROPERTYBAGSTORE_GETPROPERTYBAG_1_OFFSET UNITYSDK_OFFSET(0x150DAED0)
#define UNITY_PROPERTIES_INTERNAL_PROPERTYBAGSTORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DB960)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int PropertyBagStore_TypeDefinitionIndex = 60628;

	class PropertyBagStore : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Type*, ::Unity::Properties::IPropertyBag*>** StaticGet_NewTypeRegistered()
		{
			return (::System::Action_2<::System::Type*, ::Unity::Properties::IPropertyBag*>**)Il2CppClass::FromTypeDefinitionIndex(PropertyBagStore_TypeDefinitionIndex)->GetStaticField(0x21A20, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet_s_RegisteredTypes()
		{
			return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(PropertyBagStore_TypeDefinitionIndex)->GetStaticField(0x21A28, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::Unity::Properties::IPropertyBag*>** StaticGet_s_PropertyBags()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::Unity::Properties::IPropertyBag*>**)Il2CppClass::FromTypeDefinitionIndex(PropertyBagStore_TypeDefinitionIndex)->GetStaticField(0x21A30, 2);
		}
		static ::Unity::Properties::Internal::ReflectedPropertyBagProvider** StaticGet_s_PropertyBagProvider()
		{
			return (::Unity::Properties::Internal::ReflectedPropertyBagProvider**)Il2CppClass::FromTypeDefinitionIndex(PropertyBagStore_TypeDefinitionIndex)->GetStaticField(0x21A38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_PROPERTYBAGSTORE__CCTOR_OFFSET))();
		}

		static ::Unity::Properties::IPropertyBag* GetPropertyBag_1(::System::Type* F001312809ED3B48)
		{
			return ((::Unity::Properties::IPropertyBag*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_PROPERTYBAGSTORE_GETPROPERTYBAG_1_OFFSET))(F001312809ED3B48);
		}
	};
}
