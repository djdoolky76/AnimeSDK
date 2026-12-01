#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUSkinning { class GPUAnimSharedPose; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPUSKINNING_GPUANIMSHAREDPOSECACHE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x2110D1C0)
#define GPUSKINNING_GPUANIMSHAREDPOSECACHE_REGISTER_OFFSET UNITYSDK_OFFSET(0x2110E3E0)
#define GPUSKINNING_GPUANIMSHAREDPOSECACHE_RELEASE_OFFSET UNITYSDK_OFFSET(0x2110EB90)
#define GPUSKINNING_GPUANIMSHAREDPOSECACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x2110FA00)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimSharedPoseCache_TypeDefinitionIndex = 18558;

	class GPUAnimSharedPoseCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_s_Entries()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUAnimSharedPoseCache_TypeDefinitionIndex)->GetStaticField(0x7F30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSECACHE__CCTOR_OFFSET))();
		}

		static ::GPUSkinning::GPUAnimSharedPose* Acquire(::System::Int32 key)
		{
			return ((::GPUSkinning::GPUAnimSharedPose*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSECACHE_ACQUIRE_OFFSET))(key);
		}

		static ::System::Void Register(::System::Int32 key, ::GPUSkinning::GPUAnimSharedPose* pose)
		{
			return ((::System::Void(*)(::System::Int32, ::GPUSkinning::GPUAnimSharedPose*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSECACHE_REGISTER_OFFSET))(key, pose);
		}

		static ::System::Void Release(::System::Int32 key)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSECACHE_RELEASE_OFFSET))(key);
		}
	};
}
