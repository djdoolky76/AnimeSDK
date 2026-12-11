#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Linq { template <typename T> class IOrderedEnumerable_1; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberInfo; }

#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x150D9650)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_MEMBERINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x150D9DE0)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_MEMBERINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x150D9D90)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x150D9E60)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x150D9DD0)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x150D9DA0)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x150D95C0)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22__CTOR_OFFSET UNITYSDK_OFFSET(0x150D9420)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x150D9D10)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ReflectedPropertyBagProvider__GetPropertyMembers_d__22_TypeDefinitionIndex = 60591;

	class ReflectedPropertyBagProvider__GetPropertyMembers_d__22 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x10
		::System::Byte _padding0[0x4];
		::System::Reflection::MemberInfo* __2__current; // 0x18
		::System::Int32 __l__initialThreadId; // 0x20
		::System::Byte _padding1[0x4];
		::System::Type* type; // 0x28
		::System::Type* __3__type; // 0x30
		::System::Linq::IOrderedEnumerable_1<::System::Reflection::MemberInfo*>* _members_5__1; // 0x38
		::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>* __s__2; // 0x40
		::System::Reflection::MemberInfo* _member_5__3; // 0x48
		::System::Boolean _hasDontCreatePropertyAttribute_5__4; // 0x50
		::System::Boolean _hasCreatePropertyAttribute_5__5; // 0x51
		::System::Boolean _hasNonSerializedAttribute_5__6; // 0x52
		::System::Boolean _hasSerializedFieldAttribute_5__7; // 0x53
		::System::Byte _padding2[0x4];
		::System::Reflection::FieldInfo* _field_5__8; // 0x58

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22___M__FINALLY1_OFFSET))(this);
		}

		::System::Reflection::MemberInfo* System_Collections_Generic_IEnumerator_System_Reflection_MemberInfo__get_Current()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_REFLECTION_MEMBERINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>* System_Collections_Generic_IEnumerable_System_Reflection_MemberInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_REFLECTION_MEMBERINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER__GETPROPERTYMEMBERS_D__22_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
