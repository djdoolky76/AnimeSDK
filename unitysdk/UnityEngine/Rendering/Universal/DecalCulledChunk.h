#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalChunk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class CullingGroup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E620A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_REMOVEATSWAPBACK_OFFSET UNITYSDK_OFFSET(0x14E62010)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x14E62140)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14E62090)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalCulledChunk_TypeDefinitionIndex = 48050;

	class DecalCulledChunk : public ::UnityEngine::Rendering::Universal::DecalChunk
	{
	public:
		::UnityEngine::CullingGroup* cullingGroups; // 0x28
		::Il2CppArray<::System::Int32>* visibleDecalIndexArray; // 0x30
		::Unity::Collections::NativeArray_1<::System::Int32> visibleDecalIndices; // 0x38
		::System::Byte _padding0[0x8];
		::System::Int32 visibleDecalCount; // 0x48
		::System::Int32 cullingMask; // 0x4C
		::UnityEngine::Vector3 cameraPosition; // 0x50
		::System::Byte _padding1[0x4];
		::System::UInt64 sceneCullingMask; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK__CTOR_OFFSET))(this);
		}

		::System::Void RemoveAtSwapBack(::System::Int32 B54455EE19DB0D22)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_REMOVEATSWAPBACK_OFFSET))(this, B54455EE19DB0D22);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_DISPOSE_OFFSET))(this);
		}

		::System::Void SetCapacity(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCULLEDCHUNK_SETCAPACITY_OFFSET))(this, E58DB35282FB150E);
		}
	};
}
