#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Fixed2_1.h"
#include "unitysdk/UnityEngine/Rendering/VisibleReflectionProbe.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMINMAXZJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D46240)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeMinMaxZJob_TypeDefinitionIndex = 47338;

	struct alignas(8) ReflectionProbeMinMaxZJob
	{
		::UnityEngine::Rendering::Universal::Fixed2_1<::Unity::Mathematics::float4x4> worldToViews; // 0x10
		::System::Byte _padding0[0x78];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe> reflectionProbes; // 0x90
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> minMaxZs; // 0xA0

		::System::Void Execute(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMINMAXZJOB_EXECUTE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
