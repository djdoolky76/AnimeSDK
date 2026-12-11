#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class TypeInfo; }

#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5873A0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_MEMBERINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD5879F0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_MEMBERINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD5879A0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD587A70)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD5879E0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD5879B0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD587300)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12__CTOR_OFFSET UNITYSDK_OFFSET(0xD586820)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD587910)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xD587990)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int TypeFactory_TypeInfoWrapper__GetMembers_Helper_d__12_TypeDefinitionIndex = 40976;

	class TypeFactory_TypeInfoWrapper__GetMembers_Helper_d__12 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>* __7__wrap2; // 0x10
		::System::Func_2<::System::Reflection::MemberInfo*, ::System::Boolean>* _alreadyProcessProperty_5__2; // 0x18
		::System::Reflection::TypeInfo* __3__ti; // 0x20
		::System::Object* __7__wrap3; // 0x28
		::System::Byte _padding0[0x10];
		::System::Reflection::MemberInfo* __2__current; // 0x40
		::System::Reflection::TypeInfo* ti; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12___M__FINALLY2_OFFSET))(this);
		}

		::System::Reflection::MemberInfo* System_Collections_Generic_IEnumerator_System_Reflection_MemberInfo__get_Current()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_MEMBERINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>* System_Collections_Generic_IEnumerable_System_Reflection_MemberInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_MEMBERINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__GETMEMBERS_HELPER_D__12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
