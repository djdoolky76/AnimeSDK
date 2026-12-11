#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

#define UNITYENGINE_RENDERING_INSTANCEALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B5420)
#define UNITYENGINE_RENDERING_INSTANCEALLOCATOR_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD3B5600)
#define UNITYENGINE_RENDERING_INSTANCEALLOCATOR_GET_VALID_OFFSET UNITYSDK_OFFSET(0xD3B55E0)
#define UNITYENGINE_RENDERING_INSTANCEALLOCATOR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD3B52F0)
#define UNITYENGINE_RENDERING_INSTANCEALLOCATOR_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD3B55F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceAllocator_TypeDefinitionIndex = 18294;

	struct alignas(8) InstanceAllocator
	{
		::Unity::Collections::NativeArray_1<::System::Int32> m_StructData; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeList_1<::System::Int32> m_FreeInstances; // 0x20
		::System::Int32 m_BaseInstanceOffset; // 0x28
		::System::Int32 m_InstanceStride; // 0x2C

		::System::Void Initialize(::System::Int32 E016104136D49957, ::System::Int32 EBA92E29C0AE3EB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATOR_INITIALIZE_OFFSET))(this, E016104136D49957, EBA92E29C0AE3EB3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATOR_GET_VALID_OFFSET))(this);
		}

		::System::Void set_length(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATOR_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATOR_GET_LENGTH_OFFSET))(this);
		}
	};
}
