#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/WrapMode.h"

namespace UnityEngine { class AnimationCurve; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CURVESNAPSHOT_CAPTURE_OFFSET UNITYSDK_OFFSET(0x8CF280)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CURVESNAPSHOT_MATCHES_OFFSET UNITYSDK_OFFSET(0x8CF270)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveDriver_CurveSnapshot_TypeDefinitionIndex = 28059;

	struct alignas(8) BillboardGrassWaveCurveDriver_CurveSnapshot
	{
		::Il2CppArray<::UnityEngine::Keyframe>* keys; // 0x10
		::UnityEngine::WrapMode preWrap; // 0x18
		::UnityEngine::WrapMode postWrap; // 0x1C

		::System::Boolean Matches(::UnityEngine::AnimationCurve* curve)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CURVESNAPSHOT_MATCHES_OFFSET))(this, curve);
		}

		::System::Void Capture(::UnityEngine::AnimationCurve* curve)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CURVESNAPSHOT_CAPTURE_OFFSET))(this, curve);
		}
	};
}
