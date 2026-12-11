#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ParametersDictionaryFacade; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD65D090)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD65D400)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD65D440)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD65D410)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD65D000)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23__CTOR_OFFSET UNITYSDK_OFFSET(0xD65C440)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD65D380)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ParametersDictionaryFacade__GetEnumerator_d__23_TypeDefinitionIndex = 41590;

	class ParametersDictionaryFacade__GetEnumerator_d__23 : public ::System::Object
	{
	public:
		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> __2__current; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* __7__wrap1; // 0x20
		::System::Byte _padding1[0x28];
		::Amazon::Runtime::Internal::ParametersDictionaryFacade* __4__this; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23___M__FINALLY1_OFFSET))(this);
		}

		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System_String___get_Current()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERSDICTIONARYFACADE__GETENUMERATOR_D__23_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
