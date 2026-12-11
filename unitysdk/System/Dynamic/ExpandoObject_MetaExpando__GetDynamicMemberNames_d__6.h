#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Dynamic { class ExpandoClass; }
namespace System::Dynamic { class ExpandoObject_ExpandoData; }
namespace System::Dynamic { class ExpandoObject_MetaExpando; }

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x145D2F50)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x145D31E0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x145D3190)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x145D3260)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x145D31D0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x145D31A0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x145D2F40)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6__CTOR_OFFSET UNITYSDK_OFFSET(0x145D2E90)

namespace System::Dynamic
{
	inline static constexpr unsigned int ExpandoObject_MetaExpando__GetDynamicMemberNames_d__6_TypeDefinitionIndex = 55198;

	class ExpandoObject_MetaExpando__GetDynamicMemberNames_d__6 : public ::System::Object
	{
	public:
		::System::String* __2__current; // 0x10
		::System::Dynamic::ExpandoClass* _klass_5__3; // 0x18
		::System::Dynamic::ExpandoObject_MetaExpando* __4__this; // 0x20
		::System::Dynamic::ExpandoObject_ExpandoData* _expandoData_5__2; // 0x28
		::System::Int32 _i_5__4; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::Int32 __l__initialThreadId; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_METAEXPANDO__GETDYNAMICMEMBERNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
