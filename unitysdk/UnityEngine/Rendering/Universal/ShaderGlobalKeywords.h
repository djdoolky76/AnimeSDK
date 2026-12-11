#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERGLOBALKEYWORDS_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14D64CA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderGlobalKeywords_TypeDefinitionIndex = 47455;

	class ShaderGlobalKeywords : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_HighQualitySampling()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21BE8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ShadowQualityUltra()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21BF8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SmaaHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C08, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_STEREO_INSTANCING_ON()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C18, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SCREEN_COORD_OVERRIDE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C28, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_RP_PCCONSOLE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C38, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_AdditionalLightsVertex()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C48, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_PcssShadowsFilter()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C58, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BloomLQ()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C68, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ShadowsShadowMask()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C78, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__SCREEN_SPACE_OCCLUSION()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C88, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Dithering()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21C98, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ChromaticAberration()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CA8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__VolumetricFogIsEnabled()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CB8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ShadowQualityHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CC8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__CHARACTER_OUTPUT_SELECTION()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CD8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_RenderPassEnabled()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CE8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_LOD_FADE_CROSSFADE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21CF8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Distortion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D08, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_HYG_RP_SIMULATE_MOBILE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D18, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SoftShadowsHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D28, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BlitSingleSlice()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D38, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__CHARACTER_OUTPUT_ALBEDO()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D48, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_EasuRcasAndHDRInput()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D58, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DecalLayers()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D68, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__USE_LIGHTING_PREPASS()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D78, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__SSS_UPSAMPLE_IN_DEFERRED()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D88, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_AdditionalLightShadows()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21D98, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_LightLayers()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DA8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DecalNormalBlendHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DB8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_WriteRenderingLayers()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DC8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Gamma20AndHDRInput()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DD8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DEBUG_DISPLAY()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DE8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MobileShadowQualityMedium()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21DF8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SoftShadows()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E08, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DepthMsaa8()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E18, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_QuarterRes()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E28, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__VERTEX_HEATMAP_ON()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E38, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MainLightShadowCascades()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E48, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__POINT()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E58, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_TonemapACES()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E68, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DEFERRED_FIRST_LIGHT()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E78, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_TonemapNeutral()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E88, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__IsReflectionCamera()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21E98, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_PointSampling()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21EA8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Fxaa()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21EB8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_UseRGBM()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21EC8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BloomHQ()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21ED8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_LightmapShadowMixing()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21EE8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__USE_ANGLE_BIAS()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21EF8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DecalNormalBlendLow()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F08, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_UNITY_DEBUG_VIEW_ON()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F18, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_RP_MOBILE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F28, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DEFERRED_MIXED_LIGHTING()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F38, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DBufferMRT2()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F48, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__GBUFFER_NORMALS_OCT()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F58, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BillboardFaceCameraPos()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F68, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DBufferMRT3()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F78, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Rcas()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F88, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DEBUG_ENVIRONMENTREFLECTIONS_OFF()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21F98, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__LIGHTING_PREPASS_DIRECTION_MODE()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FA8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BloomHQDirt()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FB8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_BloomLQDirt()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FC8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_LightCookies()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FD8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DEFERRED_MAIN_LIGHT()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FE8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DEFERRED_STENCIL()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x21FF8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_PREVIEW()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22008, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ReflectionProbeBoxProjection()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22018, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MixedLightingSubtractive()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22028, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__PEROBJECT_LIGHT_PASS()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22038, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_FilmGrain()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22048, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__DIRECTIONAL()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22058, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ShadowQualityLow()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22068, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__EnableRPColorGrading()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22078, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__VAR_WATER_SSR()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22088, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DepthMsaa2()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22098, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MainLightShadows()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220A8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_EVALUATE_SH_MIXED()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220B8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_PaniniGeneric()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220C8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__OUTPUT_DEPTH()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220D8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__VolumetricFogVolume()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220E8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SoftShadowsLow()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x220F8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_FoveatedRenderingNonUniformRaster()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22108, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_UseFastSRGBLinearConversion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22118, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SmaaMedium()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22128, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MainLightShadowScreen()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22138, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ForwardPlus()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22148, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DecalNormalBlendMedium()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22158, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_Gamma20()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22168, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__MHY_BLOOM()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22178, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ReflectionProbeBlending()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22188, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_PaniniUnitDistance()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22198, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__SPOT()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221A8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ScreenSpaceOcclusion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221B8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_LinearToSRGBConversion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221C8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_EVALUATE_SH_VERTEX()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221D8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DepthMsaa4()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221E8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet__CHARACTER_OUTPUT_LIGHTSHADOW()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x221F8, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DRAW_PER_SHADING_MODEL()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22208, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_ShadowQualityMed()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22218, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_HDRGrading()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22228, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_AdditionalLightsPixel()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22238, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_MobileShadowQualityHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22248, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SmaaLow()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22258, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_SoftShadowsMedium()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22268, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_DBufferMRT1()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22278, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_CastingPunctualLightShadow()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x22288, 2);
		}
		static ::System::Boolean* StaticGet_s_Initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShaderGlobalKeywords_TypeDefinitionIndex)->GetStaticField(0x9D08, 1);
		}

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERGLOBALKEYWORDS_ENSUREINITIALIZED_OFFSET))();
		}
	};
}
