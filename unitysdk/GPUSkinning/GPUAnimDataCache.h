#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace GPUSkinning { class GPUAnimData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class TextAsset; }
namespace UnityEngine { class Transform; }

#define GPUSKINNING_GPUANIMDATACACHE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x2110ED30)
#define GPUSKINNING_GPUANIMDATACACHE_RELEASE_OFFSET UNITYSDK_OFFSET(0x2110F790)
#define GPUSKINNING_GPUANIMDATACACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x2110F920)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimDataCache_TypeDefinitionIndex = 18560;

	class GPUAnimDataCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_Entries()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUAnimDataCache_TypeDefinitionIndex)->GetStaticField(0x7F20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATACACHE__CCTOR_OFFSET))();
		}

		static ::GPUSkinning::GPUAnimData* Acquire(::UnityEngine::TextAsset* asset, ::UnityEngine::Transform* refRoot, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>* targetMeshBones, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* targetBindposes, ::System::Boolean allowMissingBones, ::System::Int32& key)
		{
			return ((::GPUSkinning::GPUAnimData*(*)(::UnityEngine::TextAsset*, ::UnityEngine::Transform*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Transform*>*>*, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATACACHE_ACQUIRE_OFFSET))(asset, refRoot, targetMeshBones, targetBindposes, allowMissingBones, key);
		}

		static ::System::Void Release(::System::Int32 key)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATACACHE_RELEASE_OFFSET))(key);
		}
	};
}
