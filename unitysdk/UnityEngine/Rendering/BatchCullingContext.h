#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingFlags.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingProjectionType.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingViewType.h"
#include "unitysdk/UnityEngine/Rendering/BatchPackedCullingViewID.h"
#include "unitysdk/UnityEngine/Rendering/CullingSplit.h"
#include "unitysdk/UnityEngine/Rendering/LODParameters.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_BATCHCULLINGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1506A580)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchCullingContext_TypeDefinitionIndex = 52385;

	struct alignas(8) BatchCullingContext
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Plane> cullingPlanes; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::CullingSplit> cullingSplits; // 0x20
		::System::Byte _padding1[0x8];
		::UnityEngine::Rendering::LODParameters lodParameters; // 0x30
		::UnityEngine::Matrix4x4 localToWorldMatrix; // 0x4C
		::UnityEngine::Rendering::BatchCullingViewType viewType; // 0x8C
		::UnityEngine::Rendering::BatchCullingProjectionType projectionType; // 0x90
		::UnityEngine::Rendering::BatchCullingFlags cullingFlags; // 0x94
		::UnityEngine::Rendering::BatchPackedCullingViewID viewID; // 0x98
		::System::UInt32 cullingLayerMask; // 0xA0
		::System::Byte _padding2[0x4];
		::System::UInt64 sceneCullingMask; // 0xA8
		::System::Byte isOrthographic; // 0xB0
		::System::Byte _padding3[0x3];
		::System::Int32 receiverPlaneOffset; // 0xB4
		::System::Int32 receiverPlaneCount; // 0xB8
		::System::Byte _padding4[0x4];
		::UnityEngine::Camera* m_Camera; // 0xC0
		::UnityEngine::Light* m_Light; // 0xC8

		::System::Void _ctor(::Unity::Collections::NativeArray_1<::UnityEngine::Plane> B1E34E069A255A38, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::CullingSplit> E0E30D0E1163ED90, ::UnityEngine::Rendering::LODParameters F6C86455CC129874, ::UnityEngine::Matrix4x4 FDC48145D558B9EA, ::UnityEngine::Rendering::BatchCullingViewType B4CF51F0BDEAD3D0, ::UnityEngine::Rendering::BatchCullingProjectionType E51005A62CAB2C30, ::UnityEngine::Rendering::BatchCullingFlags E01286C094FD4A9E, ::System::UInt64 AC915C04E3D6D10E, ::System::UInt32 E4A3D4E0D5D1A6BB, ::System::UInt64 F450EA588BDF28A4, ::System::Int32 A4F40532EA95E4A5, ::System::Int32 A8EF2D90DDC3EE16)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Plane>, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::CullingSplit>, ::UnityEngine::Rendering::LODParameters, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::BatchCullingViewType, ::UnityEngine::Rendering::BatchCullingProjectionType, ::UnityEngine::Rendering::BatchCullingFlags, ::System::UInt64, ::System::UInt32, ::System::UInt64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHCULLINGCONTEXT__CTOR_OFFSET))(this, B1E34E069A255A38, E0E30D0E1163ED90, F6C86455CC129874, FDC48145D558B9EA, B4CF51F0BDEAD3D0, E51005A62CAB2C30, E01286C094FD4A9E, AC915C04E3D6D10E, E4A3D4E0D5D1A6BB, F450EA588BDF28A4, A4F40532EA95E4A5, A8EF2D90DDC3EE16);
		}
	};
}
