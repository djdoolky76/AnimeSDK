#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshData; }

#define MIHOYO_HYG_NAVMESHSTOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD00AD00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavMeshStoreData_TypeDefinitionIndex = 1697;

	class NavMeshStoreData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshData*>* NavMeshDatas; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Object*>* ProcessedCornerDirs; // 0x18
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>>* OffMeshLinkDatas; // 0x20
		::System::UInt64 WorldId; // 0x28
		::System::UInt32 SceneId; // 0x30
		::System::UInt32 ResourceId; // 0x34
		::System::UInt64 InstanceId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHSTOREDATA__CTOR_OFFSET))(this);
		}
	};
}
