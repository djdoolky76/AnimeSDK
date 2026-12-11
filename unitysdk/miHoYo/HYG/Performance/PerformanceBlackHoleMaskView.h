#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceBlackHoleMaskView_A4215105E2A6FCE9.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceBlackHoleMaskView_BF5632A3F37DCBE6.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class RawImage; }
namespace miHoYo::HYG::Performance { class PerformanceBlackHoleMaskView_E1CE55AA9CB9E847; }
namespace miHoYo::HYG::Performance { class PerformanceBlackHoleMaskView_F392DDA214B825A9; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYCACHEDPARAMSTOMAT_OFFSET UNITYSDK_OFFSET(0x8999FC0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYCIRCLERADIUSSAMPLE_OFFSET UNITYSDK_OFFSET(0x899C4A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKALPHASAMPLE_OFFSET UNITYSDK_OFFSET(0x899C1F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKMODE_OFFSET UNITYSDK_OFFSET(0x899A850)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKSCALESAMPLE_OFFSET UNITYSDK_OFFSET(0x899D550)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYSCREENSAMPLE_OFFSET UNITYSDK_OFFSET(0x899A3A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0x899BBA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINCIRCLERADIUSTWEEN_OFFSET UNITYSDK_OFFSET(0x899D0C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINFLOAT_OFFSET UNITYSDK_OFFSET(0x899A6B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINMASKALPHATWEEN_OFFSET UNITYSDK_OFFSET(0x899B7D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINMASKSCALETWEEN_OFFSET UNITYSDK_OFFSET(0x899A540)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINSCREENTWEEN_OFFSET UNITYSDK_OFFSET(0x899AB20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINVEC2_OFFSET UNITYSDK_OFFSET(0x899AC80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_CLEARPERFORMANCECACHE_OFFSET UNITYSDK_OFFSET(0x899C640)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_EVALUATECURVE_OFFSET UNITYSDK_OFFSET(0x899C0A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETCIRCLERADIUS_OFFSET UNITYSDK_OFFSET(0x899D020)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETCIRCLETOLINE_OFFSET UNITYSDK_OFFSET(0x899C8A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETMASKALPHA_OFFSET UNITYSDK_OFFSET(0x899BB00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETMASKSCALE_OFFSET UNITYSDK_OFFSET(0x899C760)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETSCREEN01_OFFSET UNITYSDK_OFFSET(0x899C800)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x899DDB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x899A340)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_ISTWEENING_OFFSET UNITYSDK_OFFSET(0x899BAE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x899DAB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x899B020)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0x899AEF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_PERSISTSTATE_OFFSET UNITYSDK_OFFSET(0x899B270)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RESETMATERIALSTATE_OFFSET UNITYSDK_OFFSET(0x899B3A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RESTOREPERSISTEDSTATE_OFFSET UNITYSDK_OFFSET(0x899BF30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RETARGETSCREENTWEEN_OFFSET UNITYSDK_OFFSET(0x899CA20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETCIRCLETOLINE_OFFSET UNITYSDK_OFFSET(0x899CAE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x899D230)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETSCREEN01_OFFSET UNITYSDK_OFFSET(0x899B940)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x899C390)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_STOPALLTWEENS_OFFSET UNITYSDK_OFFSET(0x899C3F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKFLOAT_OFFSET UNITYSDK_OFFSET(0x899CC80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKTWEEN_OFFSET UNITYSDK_OFFSET(0x899D7A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKVEC2_OFFSET UNITYSDK_OFFSET(0x899CE40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TOSHADERMASKSCALE_OFFSET UNITYSDK_OFFSET(0x899A280)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x899AE00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x899DA70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceBlackHoleMaskView_TypeDefinitionIndex = 19992;

	class PerformanceBlackHoleMaskView : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView** StaticGet__Current_k__BackingField()
		{
			return (::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView**)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x6DF8, 2);
		}
		static ::System::Int32* StaticGet_Screen01Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F70, 1);
		}
		static ::System::Int32* StaticGet_MaskAlphaId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F74, 1);
		}
		static ::System::Int32* StaticGet_CircleToLineId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F78, 1);
		}
		static ::System::Single* StaticGet_s_persistedMaskAlpha()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F7C, 1);
		}
		static ::System::Int32* StaticGet_MaskTexId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F80, 1);
		}
		static ::System::Int32* StaticGet_CircleRadiusId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F84, 1);
		}
		static ::System::Int32* StaticGet_MaskModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F88, 1);
		}
		static ::System::Int32* StaticGet_IntensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F8C, 1);
		}
		static ::System::Single* StaticGet_s_persistedMaskScale()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F90, 1);
		}
		static ::System::Single* StaticGet_s_persistedCircleRadius()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F94, 1);
		}
		static ::System::Int32* StaticGet_MaskScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F98, 1);
		}
		static ::System::Boolean* StaticGet_s_hasPersistedState()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5F9C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_s_persistedScreen01()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(PerformanceBlackHoleMaskView_TypeDefinitionIndex)->GetStaticField(0x5FA0, 1);
		}
		// static const ::System::String* CircleKeyword; // 0x0
		// static const ::System::Single DefaultMaskScale; // 0x0
		// static const ::System::Single DefaultCircleRadius; // 0x0
		// static const ::System::Single ShaderMaskScaleAtUnitSize; // 0x0
		// static const ::System::Single MinMaskScale; // 0x0
		::UnityEngine::UI::RawImage* rawImage; // 0x20
		::UnityEngine::Material* _mat; // 0x28
		::UnityEngine::Vector2 _screen01; // 0x30
		::System::Single _maskScale; // 0x38
		::System::Single _circleRadius; // 0x3C
		::System::Single _maskAlpha; // 0x40
		::System::Boolean _circleMode; // 0x44
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_A4215105E2A6FCE9 _screenTween; // 0x48
		::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6 _maskScaleTween; // 0x70
		::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6 _circleRadiusTween; // 0x90
		::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6 _maskAlphaTween; // 0xB0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW__CTOR_OFFSET))(this);
		}

		::System::Void ApplyCachedParamsToMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYCACHEDPARAMSTOMAT_OFFSET))(this);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_ISREADY_OFFSET))(this);
		}

		::System::Void ApplyScreenSample(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYSCREENSAMPLE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void BeginMaskScaleTween(::System::Single E4FF34F365D8CBA7, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINMASKSCALETWEEN_OFFSET))(this, E4FF34F365D8CBA7, AFD5C6E23FE127FA, FF7CBD80374EBF06);
		}

		::System::Void ApplyMaskMode(::System::Boolean AE02725EE0F9939E, ::UnityEngine::Texture* EA767D1D5961AAFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKMODE_OFFSET))(this, AE02725EE0F9939E, EA767D1D5961AAFD);
		}

		::System::Void BeginScreenTween(::UnityEngine::Vector2 A2BF8B47A9F95D3A, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINSCREENTWEEN_OFFSET))(this, A2BF8B47A9F95D3A, AFD5C6E23FE127FA, FF7CBD80374EBF06);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONDISABLE_OFFSET))(this);
		}

		::System::Void BeginMaskAlphaTween(::System::Single E95835F2EDAE9DF9, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINMASKALPHATWEEN_OFFSET))(this, E95835F2EDAE9DF9, AFD5C6E23FE127FA, FF7CBD80374EBF06);
		}

		::System::Void SetScreen01(::UnityEngine::Vector2 BC4FF2B7C80E32EC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETSCREEN01_OFFSET))(this, BC4FF2B7C80E32EC);
		}

		::System::Boolean get_IsTweening()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_ISTWEENING_OFFSET))(this);
		}

		::System::Single GetMaskAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETMASKALPHA_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_AWAKE_OFFSET))(this);
		}

		static ::System::Single EvaluateCurve(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single FDD39B2279BB09C0)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_EVALUATECURVE_OFFSET))(FF7CBD80374EBF06, FDD39B2279BB09C0);
		}

		::System::Void BeginVec2(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_A4215105E2A6FCE9& FB8C9B6D1B255601, ::UnityEngine::Vector2 E8EE855F8FC58C4C, ::UnityEngine::Vector2 A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_F392DDA214B825A9* E257C92BD0F81198)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_A4215105E2A6FCE9&, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::AnimationCurve*, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_F392DDA214B825A9*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINVEC2_OFFSET))(this, FB8C9B6D1B255601, E8EE855F8FC58C4C, A729875DF9D84702, AFD5C6E23FE127FA, FF7CBD80374EBF06, E257C92BD0F81198);
		}

		::System::Void ApplyMaskAlphaSample(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKALPHASAMPLE_OFFSET))(this, EA22924C70403BEB);
		}

		static ::System::Void set_Current(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SET_CURRENT_OFFSET))(E195662459BB85EA);
		}

		::System::Void ResetMaterialState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RESETMATERIALSTATE_OFFSET))(this);
		}

		static ::System::Single ToShaderMaskScale(::System::Single AEDEF926F12D0750)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TOSHADERMASKSCALE_OFFSET))(AEDEF926F12D0750);
		}

		::System::Void ApplyCircleRadiusSample(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYCIRCLERADIUSSAMPLE_OFFSET))(this, EA22924C70403BEB);
		}

		static ::System::Void ClearPerformanceCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_CLEARPERFORMANCECACHE_OFFSET))();
		}

		::System::Single GetMaskScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETMASKSCALE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetScreen01()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETSCREEN01_OFFSET))(this);
		}

		::System::Single GetCircleToLine()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETCIRCLETOLINE_OFFSET))(this);
		}

		::System::Void BeginFloat(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6& FB8C9B6D1B255601, ::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_E1CE55AA9CB9E847* E257C92BD0F81198)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6&, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_E1CE55AA9CB9E847*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINFLOAT_OFFSET))(this, FB8C9B6D1B255601, E8EE855F8FC58C4C, A729875DF9D84702, AFD5C6E23FE127FA, FF7CBD80374EBF06, E257C92BD0F81198);
		}

		::System::Void RestorePersistedState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RESTOREPERSISTEDSTATE_OFFSET))(this);
		}

		::System::Void RetargetScreenTween(::UnityEngine::Vector2 F73691BC7A348F0F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_RETARGETSCREENTWEEN_OFFSET))(this, F73691BC7A348F0F);
		}

		::System::Void SetCircleToLine(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETCIRCLETOLINE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean TickFloat(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6& FB8C9B6D1B255601, ::System::Single E137857F053F828C, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_E1CE55AA9CB9E847* E257C92BD0F81198)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_BF5632A3F37DCBE6&, ::System::Single, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_E1CE55AA9CB9E847*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKFLOAT_OFFSET))(FB8C9B6D1B255601, E137857F053F828C, E257C92BD0F81198);
		}

		static ::System::Boolean TickVec2(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_A4215105E2A6FCE9& FB8C9B6D1B255601, ::System::Single E137857F053F828C, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_F392DDA214B825A9* E257C92BD0F81198)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_A4215105E2A6FCE9&, ::System::Single, ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView_F392DDA214B825A9*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKVEC2_OFFSET))(FB8C9B6D1B255601, E137857F053F828C, E257C92BD0F81198);
		}

		::System::Single GetCircleRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GETCIRCLERADIUS_OFFSET))(this);
		}

		::System::Void PersistState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_PERSISTSTATE_OFFSET))(this);
		}

		::System::Void BeginCircleRadiusTween(::System::Single E424B7920EBFD2C7, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_BEGINCIRCLERADIUSTWEEN_OFFSET))(this, E424B7920EBFD2C7, AFD5C6E23FE127FA, FF7CBD80374EBF06);
		}

		::System::Void SetCurrentState(::UnityEngine::Vector2 BC4FF2B7C80E32EC, ::System::Single FBCB2B8C20011E6E, ::System::Single AA7FB3A829F2711A, ::System::Boolean AE02725EE0F9939E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_SETCURRENTSTATE_OFFSET))(this, BC4FF2B7C80E32EC, FBCB2B8C20011E6E, AA7FB3A829F2711A, AE02725EE0F9939E);
		}

		::System::Void StopAllTweens()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_STOPALLTWEENS_OFFSET))(this);
		}

		::System::Void ApplyMaskScaleSample(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_APPLYMASKSCALESAMPLE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Boolean TickTween(::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_TICKTWEEN_OFFSET))(this, E137857F053F828C);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_ONDESTROY_OFFSET))(this);
		}

		static ::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView* get_Current()
		{
			return ((::miHoYo::HYG::Performance::PerformanceBlackHoleMaskView*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_GET_CURRENT_OFFSET))();
		}
	};
}
