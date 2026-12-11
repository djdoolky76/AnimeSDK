#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class IEnumerator; }

#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x1417A470)
#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1417A620)
#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1417A6E0)
#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1417A680)
#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1417A6B0)
#define SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1417A460)

namespace System::Collections
{
	inline static constexpr unsigned int Hashtable_KeyCollection_TypeDefinitionIndex = 41864;

	class Hashtable_KeyCollection : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* _hashtable; // 0x10

		::System::Void _ctor(::System::Collections::Hashtable* FE131367D946D09F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION__CTOR_OFFSET))(this, FE131367D946D09F);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Object* get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_HASHTABLE_KEYCOLLECTION_GET_COUNT_OFFSET))(this);
		}
	};
}
