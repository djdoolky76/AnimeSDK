#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BakedGrassData_Cluster_TypeDefinitionIndex = 25803;

	struct alignas(8) BakedGrassData_Cluster
	{
		::UnityEngine::Bounds bounds; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* offsets; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* position; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* normal; // 0x38
	};
}
