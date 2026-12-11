#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x15066B50)
#define UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x15066B40)
#define UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x15066B60)
#define UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0x15066B30)

namespace Unity::Profiling::Memory
{
	inline static constexpr unsigned int MemorySnapshotMetadata_TypeDefinitionIndex = 52336;

	class MemorySnapshotMetadata : public ::System::Object
	{
	public:
		::System::String* _Description_k__BackingField; // 0x10
		::Il2CppArray<::System::Byte>* _Data_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_GET_DESCRIPTION_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Data()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_GET_DATA_OFFSET))(this);
		}

		::System::Void set_Description(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_MEMORY_MEMORYSNAPSHOTMETADATA_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
