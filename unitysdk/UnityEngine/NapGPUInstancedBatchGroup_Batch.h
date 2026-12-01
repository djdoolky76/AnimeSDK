#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NapGPUInstancedBatchDescriptor.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class NapGPUInstancedRenderer; }

#define UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_BATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x21710340)

namespace UnityEngine
{
	inline static constexpr unsigned int NapGPUInstancedBatchGroup_Batch_TypeDefinitionIndex = 18361;

	class NapGPUInstancedBatchGroup_Batch : public ::System::Object
	{
	public:
		::UnityEngine::NapGPUInstancedBatchDescriptor descriptor; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::NapGPUInstancedRenderer*>* parts; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* propertyCounts; // 0x68
		::System::Int32 count; // 0x70
		::System::Boolean enabled; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHGROUP_BATCH__CTOR_OFFSET))(this);
		}
	};
}
