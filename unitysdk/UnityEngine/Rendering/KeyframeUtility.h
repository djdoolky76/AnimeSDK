#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace UnityEngine { class AnimationCurve; }

#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_EVALCURVESEGMENTANDDERIV_OFFSET UNITYSDK_OFFSET(0x14C938F0)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_EVALKEYATTIME_OFFSET UNITYSDK_OFFSET(0x14C93C00)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_FETCHKEYFROMINDEXCLAMPEDGE_OFFSET UNITYSDK_OFFSET(0x14C93ED0)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_GETKEYFRAMEANDCLAMPEDGE_OFFSET UNITYSDK_OFFSET(0x14C93B20)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_INTERPANIMATIONCURVE_OFFSET UNITYSDK_OFFSET(0x14C8D910)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_LERPSINGLEKEYFRAME_OFFSET UNITYSDK_OFFSET(0x14C93A30)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY_RESETANIMATIONCURVE_OFFSET UNITYSDK_OFFSET(0x14C938D0)
#define UNITYENGINE_RENDERING_KEYFRAMEUTILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14C93B10)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int KeyframeUtility_TypeDefinitionIndex = 54218;

	class KeyframeUtility : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY__CTOR_OFFSET))(this);
		}

		static ::System::Void ResetAnimationCurve(::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_RESETANIMATIONCURVE_OFFSET))(FF7CBD80374EBF06);
		}

		static ::System::Void EvalCurveSegmentAndDeriv(::System::Single& B4490575AABB1FBB, ::System::Single& AA5CE030444DDA27, ::UnityEngine::Keyframe BC890040AE16FA36, ::UnityEngine::Keyframe FDD2E95CAD6C866B, ::System::Single E6C91A2E7A9E268E)
		{
			return ((::System::Void(*)(::System::Single&, ::System::Single&, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_EVALCURVESEGMENTANDDERIV_OFFSET))(B4490575AABB1FBB, AA5CE030444DDA27, BC890040AE16FA36, FDD2E95CAD6C866B, E6C91A2E7A9E268E);
		}

		static ::UnityEngine::Keyframe LerpSingleKeyframe(::UnityEngine::Keyframe AFCA99D64D1661F2, ::UnityEngine::Keyframe F80D0E884F6BF686, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Keyframe(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_LERPSINGLEKEYFRAME_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686, E3528DD04464D710);
		}

		static ::System::Void InterpAnimationCurve(::UnityEngine::AnimationCurve*& FDBBAA2E70591ABF, ::UnityEngine::AnimationCurve* E9E5AA3CFB45E47B, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*&, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_INTERPANIMATIONCURVE_OFFSET))(FDBBAA2E70591ABF, E9E5AA3CFB45E47B, E3528DD04464D710);
		}

		static ::UnityEngine::Keyframe FetchKeyFromIndexClampEdge(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe> B5B009C02E580B9F, ::System::Int32 A49D34EC4D431153, ::System::Single BC8E168EF4317F98, ::System::Single EBD63B2ECFF1086D)
		{
			return ((::UnityEngine::Keyframe(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe>, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_FETCHKEYFROMINDEXCLAMPEDGE_OFFSET))(B5B009C02E580B9F, A49D34EC4D431153, BC8E168EF4317F98, EBD63B2ECFF1086D);
		}

		static ::UnityEngine::Keyframe EvalKeyAtTime(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe> B5B009C02E580B9F, ::System::Int32 E21EA9BAE5154984, ::System::Int32 F30DEA766FF1D236, ::System::Single F4844B65682B98AA, ::System::Single F2D5426E71431823, ::System::Single E409F7BB0AA6B857)
		{
			return ((::UnityEngine::Keyframe(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe>, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_EVALKEYATTIME_OFFSET))(B5B009C02E580B9F, E21EA9BAE5154984, F30DEA766FF1D236, F4844B65682B98AA, F2D5426E71431823, E409F7BB0AA6B857);
		}

		static ::UnityEngine::Keyframe GetKeyframeAndClampEdge(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe> B5B009C02E580B9F, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Keyframe(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Keyframe>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_KEYFRAMEUTILITY_GETKEYFRAMEANDCLAMPEDGE_OFFSET))(B5B009C02E580B9F, A49D34EC4D431153);
		}
	};
}
