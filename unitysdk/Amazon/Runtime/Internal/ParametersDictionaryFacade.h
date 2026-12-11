#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace Amazon::Runtime { class ParameterValue; }
namespace Amazon::Runtime::Internal { class ParameterCollection; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_ADD_1_OFFSET UNITYSDK_OFFSET(0xD65CE20)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_ADD_OFFSET UNITYSDK_OFFSET(0xD65C380)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD65CB20)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0xD65CE40)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CONTAINS_OFFSET UNITYSDK_OFFSET(0xD65CA10)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_COPYTO_OFFSET UNITYSDK_OFFSET(0xD65BE70)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD65C270)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD65BC50)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0xD65CAA0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD65CB80)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0xD65CF00)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0xD65C4A0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_PARAMETERVALUETOSTRING_OFFSET UNITYSDK_OFFSET(0xD65C8B0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_REMOVE_1_OFFSET UNITYSDK_OFFSET(0xD65CCE0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_REMOVE_OFFSET UNITYSDK_OFFSET(0xD65C2C0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD65CBE0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD65CC90)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xD65CF80)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_UPDATEPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0xD65BCB0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__CTOR_OFFSET UNITYSDK_OFFSET(0xD65C450)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ParametersDictionaryFacade_TypeDefinitionIndex = 41591;

	class ParametersDictionaryFacade : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::ParameterCollection* _parameterCollection; // 0x10

		::System::Void _ctor(::Amazon::Runtime::Internal::ParameterCollection* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::ParameterCollection*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__CTOR_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_COUNT_OFFSET))(this);
		}

		static ::System::Void UpdateParameterValue(::Amazon::Runtime::ParameterValue* F5B724EBC19E3F0B, ::System::String* ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::Amazon::Runtime::ParameterValue*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_UPDATEPARAMETERVALUE_OFFSET))(F5B724EBC19E3F0B, ECDDFC3D05167075);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Boolean Remove(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_REMOVE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void Add(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_Values()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_VALUES_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		static ::System::String* ParameterValueToString(::Amazon::Runtime::ParameterValue* F5B724EBC19E3F0B)
		{
			return ((::System::String*(*)(::Amazon::Runtime::ParameterValue*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_PARAMETERVALUETOSTRING_OFFSET))(F5B724EBC19E3F0B);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CLEAR_OFFSET))(this);
		}

		::System::String* get_Item(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_ITEM_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_Item(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_SET_ITEM_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Remove_1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_REMOVE_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Add_1(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_ADD_1_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Boolean ContainsKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_CONTAINSKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_GET_KEYS_OFFSET))(this);
		}

		::System::Boolean TryGetValue(::System::String* A4976DFCF4542F84, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE_TRYGETVALUE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
