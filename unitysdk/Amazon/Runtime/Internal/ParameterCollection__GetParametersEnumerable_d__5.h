#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ParameterCollection; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5CFCD0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD5D0520)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD5D0490)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD5D05B0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD5D04D0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD5D04A0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5CFC10)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CFA90)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD5D0410)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xD5D03F0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0xD5D0400)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ParameterCollection__GetParametersEnumerable_d__5_TypeDefinitionIndex = 41205;

	class ParameterCollection__GetParametersEnumerable_d__5 : public ::System::Object
	{
	public:
		::System::Object* __7__wrap4; // 0x10
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::Internal::ParameterCollection* __4__this; // 0x28
		::System::String* _name_5__3; // 0x30
		::System::Object* __7__wrap3; // 0x38
		::System::Byte _padding1[0x10];
		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> __2__current; // 0x50
		::System::Byte _padding2[0x8];
		::System::Object* __7__wrap1; // 0x60
		::System::Byte _padding3[0x28];
		::System::Int32 __l__initialThreadId; // 0x90
		::System::Int32 __1__state; // 0x94

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5___M__FINALLY3_OFFSET))(this);
		}

		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System_String___get_Current()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System_String___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__GETPARAMETERSENUMERABLE_D__5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
