#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"

namespace UnityEngine::Rendering::Universal { class DecalProjector; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D52FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x14D530E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14D530F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_CURRENTJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x14D52FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_PUSH_OFFSET UNITYSDK_OFFSET(0x14D52FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_RESIZENATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x14D52FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x14D530C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x14D530B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_CURRENTJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x14D530A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D530D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalChunk_TypeDefinitionIndex = 47391;

	class DecalChunk : public ::System::Object
	{
	public:
		::Unity::Jobs::JobHandle _currentJobHandle_k__BackingField; // 0x10
		::System::Int32 _count_k__BackingField; // 0x20
		::System::Int32 _capacity_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK__CTOR_OFFSET))(this);
		}

		::Unity::Jobs::JobHandle get_currentJobHandle()
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_CURRENTJOBHANDLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_DISPOSE_OFFSET))(this);
		}

		::System::Void Push()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_PUSH_OFFSET))(this);
		}

		::System::Void ResizeNativeArray(::UnityEngine::Jobs::TransformAccessArray& E59ACB20668AB767, ::Il2CppArray<::UnityEngine::Rendering::Universal::DecalProjector*>* BEF0BC4D555B9C6D, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Jobs::TransformAccessArray&, ::Il2CppArray<::UnityEngine::Rendering::Universal::DecalProjector*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_RESIZENATIVEARRAY_OFFSET))(this, E59ACB20668AB767, BEF0BC4D555B9C6D, FA172B34FBD2D791);
		}

		::System::Void set_currentJobHandle(::Unity::Jobs::JobHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_CURRENTJOBHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_count(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_capacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_CAPACITY_OFFSET))(this);
		}

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCHUNK_GET_COUNT_OFFSET))(this);
		}
	};
}
