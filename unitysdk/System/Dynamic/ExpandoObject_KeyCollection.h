#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Dynamic { class ExpandoObject; }
namespace System::Dynamic { class ExpandoObject_ExpandoData; }

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x145CFE40)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CHECKVERSION_OFFSET UNITYSDK_OFFSET(0x145CFDF0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x145CFE60)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x145CFE80)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x145D0000)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x145D0400)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x145D0380)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x145D03D0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x145D03E0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x145D0460)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x145CF090)

namespace System::Dynamic
{
	inline static constexpr unsigned int ExpandoObject_KeyCollection_TypeDefinitionIndex = 55193;

	class ExpandoObject_KeyCollection : public ::System::Object
	{
	public:
		::System::Dynamic::ExpandoObject_ExpandoData* _expandoData; // 0x10
		::System::Dynamic::ExpandoObject* _expando; // 0x18
		::System::Int32 _expandoCount; // 0x20
		::System::Int32 _expandoVersion; // 0x24

		::System::Void _ctor(::System::Dynamic::ExpandoObject* E1D180E0B6E5F459)
		{
			return ((::System::Void(*)(::PVOID, ::System::Dynamic::ExpandoObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION__CTOR_OFFSET))(this, E1D180E0B6E5F459);
		}

		::System::Void CheckVersion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CHECKVERSION_OFFSET))(this);
		}

		::System::Void Add(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void CopyTo(::Il2CppArray<::System::String*>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean Remove(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_REMOVE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOOBJECT_KEYCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
