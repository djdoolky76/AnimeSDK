#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_COLLECTIONHELPER_ALIGN_OFFSET UNITYSDK_OFFSET(0x14B41330)
#define UNITY_COLLECTIONS_COLLECTIONHELPER_ASSUMEPOSITIVE_OFFSET UNITYSDK_OFFSET(0x14B413D0)
#define UNITY_COLLECTIONS_COLLECTIONHELPER_HASH_OFFSET UNITYSDK_OFFSET(0x14B41350)
#define UNITY_COLLECTIONS_COLLECTIONHELPER_LOG2FLOOR_OFFSET UNITYSDK_OFFSET(0x14B41390)
#define UNITY_COLLECTIONS_COLLECTIONHELPER_SHOULDDEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14B3D8E0)

namespace Unity::Collections
{
	inline static constexpr unsigned int CollectionHelper_TypeDefinitionIndex = 59500;

	class CollectionHelper : public ::System::Object
	{
	public:
		static ::System::Int32 Align(::System::Int32 F0C4195D45FF4AC5, ::System::Int32 F8B3971E46A064EF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_ALIGN_OFFSET))(F0C4195D45FF4AC5, F8B3971E46A064EF);
		}

		static ::System::UInt32 Hash(::PVOID B1A3E144B1059284, ::System::Int32 E3FEC88589E9A39C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_HASH_OFFSET))(B1A3E144B1059284, E3FEC88589E9A39C);
		}

		static ::System::Boolean ShouldDeallocate(::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2)
		{
			return ((::System::Boolean(*)(::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_SHOULDDEALLOCATE_OFFSET))(FD85DF51F22AC2D2);
		}

		static ::System::Int32 Log2Floor(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_LOG2FLOOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 AssumePositive(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_ASSUMEPOSITIVE_OFFSET))(E195662459BB85EA);
		}
	};
}
