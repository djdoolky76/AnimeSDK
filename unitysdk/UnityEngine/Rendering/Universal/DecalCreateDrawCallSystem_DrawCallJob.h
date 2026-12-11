#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalSubDrawCall.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_DRAWCALLJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D26970)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalCreateDrawCallSystem_DrawCallJob_TypeDefinitionIndex = 47238;

	struct alignas(8) DecalCreateDrawCallSystem_DrawCallJob
	{
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> decalToWorlds; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> normalToWorlds; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> sizeOffsets; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> drawDistances; // 0x40
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> angleFades; // 0x50
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4> uvScaleBiases; // 0x60
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> layerMasks; // 0x70
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt64> sceneLayerMasks; // 0x80
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> fadeFactors; // 0x90
		::System::Byte _padding8[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::BoundingSphere> boundingSpheres; // 0xA0
		::System::Byte _padding9[0x8];
		::Unity::Collections::NativeArray_1<::System::UInt32> renderingLayerMasks; // 0xB0
		::System::Byte _padding10[0x8];
		::UnityEngine::Vector3 cameraPosition; // 0xC0
		::System::Byte _padding11[0x4];
		::System::UInt64 sceneCullingMask; // 0xD0
		::System::Int32 cullingMask; // 0xD8
		::System::Byte _padding12[0x4];
		::Unity::Collections::NativeArray_1<::System::Int32> visibleDecalIndices; // 0xE0
		::System::Byte _padding13[0x8];
		::System::Int32 visibleDecalCount; // 0xF0
		::System::Single maxDrawDistance; // 0xF4
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> decalToWorldsDraw; // 0xF8
		::System::Byte _padding14[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> normalToDecalsDraw; // 0x108
		::System::Byte _padding15[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> renderingLayerMasksDraw; // 0x118
		::System::Byte _padding16[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::DecalSubDrawCall> subCalls; // 0x128
		::System::Byte _padding17[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> subCallCount; // 0x138

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALCREATEDRAWCALLSYSTEM_DRAWCALLJOB_EXECUTE_OFFSET))(this);
		}
	};
}
