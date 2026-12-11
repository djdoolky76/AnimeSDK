#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_COMPARETO_OFFSET UNITYSDK_OFFSET(0xB8748F0)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0xB874A40)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB8748A0)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xB874AA0)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GET_VALID_OFFSET UNITYSDK_OFFSET(0xB8749F0)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xB8749E0)
#define UNITYENGINE_RENDERING_GPUINSTANCEINDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xB874890)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int GPUInstanceIndex_TypeDefinitionIndex = 9170;

	struct alignas(4) GPUInstanceIndex
	{
		static ::UnityEngine::Rendering::GPUInstanceIndex* StaticGet_Invalid()
		{
			return (::UnityEngine::Rendering::GPUInstanceIndex*)Il2CppClass::FromTypeDefinitionIndex(GPUInstanceIndex_TypeDefinitionIndex)->GetStaticField(0x8044, 1);
		}
		::System::Int32 _index_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::GPUInstanceIndex EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::GPUInstanceIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GET_VALID_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::GPUInstanceIndex EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::GPUInstanceIndex))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GPUINSTANCEINDEX_GET_INDEX_OFFSET))(this);
		}
	};
}
