#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalChunk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalSubDrawCall.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EC9B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_GET_SUBCALLCOUNT_OFFSET UNITYSDK_OFFSET(0x14EC9D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_REMOVEATSWAPBACK_OFFSET UNITYSDK_OFFSET(0x14EC9A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x14EC99F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_SET_SUBCALLCOUNT_OFFSET UNITYSDK_OFFSET(0x14EC9A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC99E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalDrawCallChunk_TypeDefinitionIndex = 48299;

	class DecalDrawCallChunk : public ::UnityEngine::Rendering::Universal::DecalChunk
	{
	public:
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> decalToWorlds; // 0x28
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> renderingLayerMasks; // 0x38
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> normalToDecals; // 0x48
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> subCallCounts; // 0x58
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::DecalSubDrawCall> subCalls; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK__CTOR_OFFSET))(this);
		}

		::System::Void SetCapacity(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_SETCAPACITY_OFFSET))(this, E58DB35282FB150E);
		}

		::System::Void set_subCallCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_SET_SUBCALLCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveAtSwapBack(::System::Int32 B54455EE19DB0D22)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_REMOVEATSWAPBACK_OFFSET))(this, B54455EE19DB0D22);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_DISPOSE_OFFSET))(this);
		}

		::System::Int32 get_subCallCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWCALLCHUNK_GET_SUBCALLCOUNT_OFFSET))(this);
		}
	};
}
