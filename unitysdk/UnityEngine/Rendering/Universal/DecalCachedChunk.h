#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalChunk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalScaleMode.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"

namespace UnityEngine { class MaterialPropertyBlock; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E0E5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_REMOVEATSWAPBACK_OFFSET UNITYSDK_OFFSET(0x14E0EE50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x14E0ECF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14E0F110)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalCachedChunk_TypeDefinitionIndex = 47825;

	class DecalCachedChunk : public ::UnityEngine::Rendering::Universal::DecalChunk
	{
	public:
		::Il2CppArray<::UnityEngine::BoundingSphere>* boundingSphereArray; // 0x28
		::UnityEngine::MaterialPropertyBlock* propertyBlock; // 0x30
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> positions; // 0x38
		::System::Byte _padding0[0x8];
		::System::Boolean isCreated; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 passIndexScreenSpace; // 0x4C
		::Unity::Collections::NativeArray_1<::UnityEngine::BoundingSphere> boundingSpheres; // 0x50
		::System::Byte _padding2[0x8];
		::System::Int32 passIndexGBuffer; // 0x60
		::System::Int32 passIndexDBuffer; // 0x64
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> angleFades; // 0x68
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> sizeOffsets; // 0x78
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::System::Boolean> dirty; // 0x88
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> normalToWorlds; // 0x98
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> decalToWorlds; // 0xA8
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> drawDistances; // 0xB8
		::System::Byte _padding8[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt64> sceneLayerMasks; // 0xC8
		::System::Byte _padding9[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> layerMasks; // 0xD8
		::System::Byte _padding10[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> renderingLayerMasks; // 0xE8
		::System::Byte _padding11[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::DecalScaleMode> scaleModes; // 0xF8
		::System::Byte _padding12[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> fadeFactors; // 0x108
		::System::Byte _padding13[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4> uvScaleBias; // 0x118
		::System::Byte _padding14[0x8];
		::System::Int32 passIndexEmissive; // 0x128
		::System::Int32 drawOrder; // 0x12C
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::quaternion> rotation; // 0x130
		::System::Byte _padding15[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> scales; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_DISPOSE_OFFSET))(this);
		}

		::System::Void SetCapacity(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_SETCAPACITY_OFFSET))(this, E58DB35282FB150E);
		}

		::System::Void RemoveAtSwapBack(::System::Int32 B54455EE19DB0D22)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCACHEDCHUNK_REMOVEATSWAPBACK_OFFSET))(this, B54455EE19DB0D22);
		}
	};
}
