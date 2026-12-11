#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

#define MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_F8472B5EE4012C4F_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xB7D3EF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModelCloudTransformUpdater_F8472B5EE4012C4F_TypeDefinitionIndex = 8907;

	struct alignas(8) ModelCloudTransformUpdater_F8472B5EE4012C4F
	{
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> A15850ECA6DD3242; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::quaternion> B873CABBA0EDBA11; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::System::Boolean> E9F75774D3EF4D37; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Mathematics::float3 A03AF28197B18287; // 0x40
		::System::Boolean B1EC47D93AEFB11A; // 0x4C
		::System::Byte _padding3[0x3];
		::Unity::Mathematics::float2 B82F6C86EF2B3B20; // 0x50
		::Unity::Mathematics::float2 BC71779424C152B6; // 0x58
		::Unity::Mathematics::float2 B7445D4CD29DFC12; // 0x60
		::System::Boolean E8262D69A379D988; // 0x68
		::System::Byte _padding4[0x3];
		::System::Single AD4685B9D31C01D3; // 0x6C

		::System::Void EBAB35BC9CED65C3(::System::Int32 A49D34EC4D431153, ::UnityEngine::Jobs::TransformAccess FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORMUPDATER_F8472B5EE4012C4F_EBAB35BC9CED65C3_OFFSET))(this, A49D34EC4D431153, FC109E6EB61D841E);
		}
	};
}
