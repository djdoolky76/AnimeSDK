#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ForwardRenderer_ReadonlyRenderState.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IgnoreSource.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }

#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_CLEARPERCAMERASTATE_OFFSET UNITYSDK_OFFSET(0x1DF90EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDDLSSPRODUCEHUDLESSTHISFRAME_OFFSET UNITYSDK_OFFSET(0x1DF90BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDFSRPRODUCEHUDLESSTHISFRAME_OFFSET UNITYSDK_OFFSET(0x1DF90C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDXESSPRODUCEHUDLESSTHISFRAME_OFFSET UNITYSDK_OFFSET(0x1DF90C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_GET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x1DF90810)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x1DF90B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_HOLDFRAMEGEN_OFFSET UNITYSDK_OFFSET(0x1DF90E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_ISFRAMEGENHELD_OFFSET UNITYSDK_OFFSET(0x1DF90E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_MARKOFFSCREENUICLEARED_OFFSET UNITYSDK_OFFSET(0x1DF90DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_MARKUISAMPLESSCENECOLOR_OFFSET UNITYSDK_OFFSET(0x1DF90CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_NEEDSOFFSCREENUICLEAR_OFFSET UNITYSDK_OFFSET(0x1DF90D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_RESETSTATICSTATE_OFFSET UNITYSDK_OFFSET(0x1DF909B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SETIGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x1DF90820)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_DECALHEIGHTMAPDISABLE_OFFSET UNITYSDK_OFFSET(0x1DF90F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_INDIRECTSPECULARINTENSITY_OFFSET UNITYSDK_OFFSET(0x1DF8AD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_TEMPENABLEOPAQUEOBJECTSCENELUT_OFFSET UNITYSDK_OFFSET(0x1DF90F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x1DF90BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_UISAMPLESSCENECOLORTHISFRAME_OFFSET UNITYSDK_OFFSET(0x1DF90D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF910E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF90FF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapRenderContext_TypeDefinitionIndex = 27230;

	class NapRenderContext : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::NapRenderContext** StaticGet_instance()
		{
			return (::UnityEngine::Rendering::Universal::NapRenderContext**)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x23080);
		}
		static ::UnityEngine::Camera** StaticGet_s_CachedCameraMain()
		{
			return (::UnityEngine::Camera**)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x23088);
		}
		static ::System::Boolean* StaticGet_s_ReleaseUnUsedLightMapAndCubeData()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5510);
		}
		static ::System::Boolean* StaticGet_useFastPureUIPipeline()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5511);
		}
		static ::System::Boolean* StaticGet_s_ForceDisableVFX_VOLUMETRIC_SHADOW()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5512);
		}
		static ::System::Boolean* StaticGet_s_ForceDisableKodama()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5513);
		}
		static ::System::Boolean* StaticGet_s_PerCameraState_CharacterIgnisFatuusOn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5514);
		}
		static ::System::Boolean* StaticGet_s_IsInGacha()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5515);
		}
		static ::System::Boolean* StaticGet_s_IsInBattle()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5516);
		}
		static ::System::Boolean* StaticGet_s_IsChessboardScene()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5517);
		}
		static ::UnityEngine::Vector4* StaticGet_s_NapAvatarPosVector()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5518);
		}
		static ::System::Boolean* StaticGet_s_IsInGalgame()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5528);
		}
		static ::System::Boolean* StaticGet_s_IsInBlackCanvas()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5529);
		}
		static ::System::Boolean* StaticGet_s_DisableMotionVectorMaskForTAAOnMobile()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x552A);
		}
		static ::System::Boolean* StaticGet_s_PerCameraState_FxCharacterGhostFullScreenBlitOn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x552B);
		}
		static ::System::Boolean* StaticGet_s_ForceDisableCubeMapArray()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x552C);
		}
		static ::System::Boolean* StaticGet_s_UseChessboard3DUIMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x552D);
		}
		static ::System::Boolean* StaticGet_s_PerCameraStateSpineOutlineMaskOn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x552E);
		}
		static ::UnityEngine::Rendering::Universal::ForwardRenderer_ReadonlyRenderState* StaticGet_s_CachedForwardRendererState()
		{
			return (::UnityEngine::Rendering::Universal::ForwardRenderer_ReadonlyRenderState*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5530);
		}
		static ::System::Single* StaticGet_s_CloudShadowIntensityMultiplier()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapRenderContext_TypeDefinitionIndex)->GetStaticField(0x5550);
		}
		// static const ::System::Boolean IsCGProject = 0x0; // 0x0
		// static const ::System::Int32 kFrameGenHoldFrames = 0x1; // 0x0
		// static const ::UnityEngine::Rendering::Universal::SimulatingPlatform Platform = 0x1; // 0x0
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::IgnoreSource, ::System::Int32>* _IgnoreTimeScaleCounters; // 0x10
		::UnityEngine::Vector4 global_unity_SHC; // 0x18
		::System::Boolean disableTaau; // 0x28
		::System::Boolean muteCharacterLightTonemap; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 uiSceneColorSamplerCounter; // 0x2C
		::System::Int32 uiSceneColorFrame; // 0x30
		::System::Int32 offScreenUIClearedFrame; // 0x34
		::UnityEngine::Vector4 sceneEffectParams; // 0x38
		::System::Single _TimeScale; // 0x48
		::System::Int32 suppressFrameGenCounter; // 0x4C
		::System::Int32 dlssHudlessProducedFrame; // 0x50
		::UnityEngine::Vector4 global_unity_SHBg; // 0x54
		::UnityEngine::Vector4 global_unity_SHBr; // 0x64
		::UnityEngine::Vector4 global_unity_SHAr; // 0x74
		::UnityEngine::Vector4 global_unity_SHBb; // 0x84
		::UnityEngine::Vector4 avatarMainLightPosition; // 0x94
		::System::UInt32 uiBlurCounter; // 0xA4
		::System::Int32 xessHudlessProducedFrame; // 0xA8
		::System::Int32 frameGenHoldUntilFrame; // 0xAC
		::UnityEngine::Vector4 global_unity_SHAg; // 0xB0
		::UnityEngine::Vector3 mainCharacterPos; // 0xC0
		::System::Single globalSpecialDamageTextureAlpha; // 0xCC
		::System::Int32 fsrHudlessProducedFrame; // 0xD0
		::System::Int32 _IgnoreTimeScaleTotal; // 0xD4
		::System::Single uiBlurRadius; // 0xD8
		::UnityEngine::Vector4 global_unity_SHAb; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT__CCTOR_OFFSET))();
		}

		::System::Boolean get_ignoreTimeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_GET_IGNORETIMESCALE_OFFSET))(this);
		}

		::System::Void SetIgnoreTimeScale(::UnityEngine::Rendering::Universal::IgnoreSource source, ::System::Boolean ignore)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IgnoreSource, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SETIGNORETIMESCALE_OFFSET))(this, source, ignore);
		}

		static ::System::Void ResetStaticState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_RESETSTATICSTATE_OFFSET))();
		}

		::System::Single get_timeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_GET_TIMESCALE_OFFSET))(this);
		}

		::System::Void set_timeScale(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_TIMESCALE_OFFSET))(this, value);
		}

		::System::Boolean DidDlssProduceHudlessThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDDLSSPRODUCEHUDLESSTHISFRAME_OFFSET))(this);
		}

		::System::Boolean DidFsrProduceHudlessThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDFSRPRODUCEHUDLESSTHISFRAME_OFFSET))(this);
		}

		::System::Boolean DidXessProduceHudlessThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_DIDXESSPRODUCEHUDLESSTHISFRAME_OFFSET))(this);
		}

		::System::Void MarkUiSamplesSceneColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_MARKUISAMPLESSCENECOLOR_OFFSET))(this);
		}

		::System::Boolean UiSamplesSceneColorThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_UISAMPLESSCENECOLORTHISFRAME_OFFSET))(this);
		}

		::System::Boolean NeedsOffScreenUIClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_NEEDSOFFSCREENUICLEAR_OFFSET))(this);
		}

		::System::Void MarkOffScreenUICleared()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_MARKOFFSCREENUICLEARED_OFFSET))(this);
		}

		::System::Void HoldFrameGen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_HOLDFRAMEGEN_OFFSET))(this);
		}

		::System::Boolean IsFrameGenHeld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_ISFRAMEGENHELD_OFFSET))(this);
		}

		static ::System::Void ClearPerCameraState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_CLEARPERCAMERASTATE_OFFSET))();
		}

		::System::Void set_indirectSpecularIntensity(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_INDIRECTSPECULARINTENSITY_OFFSET))(this, value);
		}

		::System::Void set_tempEnableOpaqueObjectSceneLut(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_TEMPENABLEOPAQUEOBJECTSCENELUT_OFFSET))(this, value);
		}

		::System::Void set_decalHeightMapDisable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPRENDERCONTEXT_SET_DECALHEIGHTMAPDISABLE_OFFSET))(this, value);
		}
	};
}
