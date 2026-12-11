#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalScaleMode.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_DISTANCEBETWEENQUATERNIONS_OFFSET UNITYSDK_OFFSET(0x14DB5B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DB5B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_GETDECALPROJECTBOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14DB6DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB6F90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalUpdateCachedSystem_UpdateTransformsJob_TypeDefinitionIndex = 47650;

	struct alignas(8) DecalUpdateCachedSystem_UpdateTransformsJob
	{
		static ::Unity::Mathematics::quaternion* StaticGet_k_MinusYtoZRotation()
		{
			return (::Unity::Mathematics::quaternion*)Il2CppClass::FromTypeDefinitionIndex(DecalUpdateCachedSystem_UpdateTransformsJob_TypeDefinitionIndex)->GetStaticField(0xB52C, 1);
		}
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> positions; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::quaternion> rotations; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> scales; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::System::Boolean> dirty; // 0x40
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::DecalScaleMode> scaleModes; // 0x50
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> sizeOffsets; // 0x60
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> decalToWorlds; // 0x70
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4x4> normalToWorlds; // 0x80
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::BoundingSphere> boundingSpheres; // 0x90
		::System::Byte _padding8[0x8];
		::System::Single minDistance; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB__CCTOR_OFFSET))();
		}

		::System::Single DistanceBetweenQuaternions(::Unity::Mathematics::quaternion BF834F5665C88EA2, ::Unity::Mathematics::quaternion E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::PVOID, ::Unity::Mathematics::quaternion, ::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_DISTANCEBETWEENQUATERNIONS_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void Execute(::System::Int32 A49D34EC4D431153, ::UnityEngine::Jobs::TransformAccess FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_EXECUTE_OFFSET))(this, A49D34EC4D431153, FC109E6EB61D841E);
		}

		::UnityEngine::BoundingSphere GetDecalProjectBoundingSphere(::UnityEngine::Matrix4x4 F43C17E6F3630C8C)
		{
			return ((::UnityEngine::BoundingSphere(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_UPDATETRANSFORMSJOB_GETDECALPROJECTBOUNDINGSPHERE_OFFSET))(this, F43C17E6F3630C8C);
		}
	};
}
