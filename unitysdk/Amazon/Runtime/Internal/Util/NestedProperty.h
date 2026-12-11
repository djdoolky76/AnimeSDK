#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_PARENTKEY_OFFSET UNITYSDK_OFFSET(0xD613E00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_SUBPROPERTYKEYS_OFFSET UNITYSDK_OFFSET(0xD613F30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_SUBPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD613DD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_PARENTKEY_OFFSET UNITYSDK_OFFSET(0xD613DF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_SUBPROPERTYKEYS_OFFSET UNITYSDK_OFFSET(0xD613DE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_SUBPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD613DC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0xD613E10)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int NestedProperty_TypeDefinitionIndex = 41385;

	class NestedProperty : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _SubpropertyValues_k__BackingField; // 0x10
		::System::String* _ParentKey_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* _SubpropertyKeys_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY__CTOR_OFFSET))(this);
		}

		::System::Void set_SubpropertyValues(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_SUBPROPERTYVALUES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_SubpropertyValues()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_SUBPROPERTYVALUES_OFFSET))(this);
		}

		::System::Void set_SubpropertyKeys(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_SUBPROPERTYKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ParentKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_SET_PARENTKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ParentKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_PARENTKEY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_SubpropertyKeys()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NESTEDPROPERTY_GET_SUBPROPERTYKEYS_OFFSET))(this);
		}
	};
}
