#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERPROPERTYID__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D93E10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderPropertyId_TypeDefinitionIndex = 47556;

	class ShaderPropertyId : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_envBrdf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB03C, 1);
		}
		static ::System::Int32* StaticGet_inverseViewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB040, 1);
		}
		static ::System::Int32* StaticGet_timeParameters()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB044, 1);
		}
		static ::System::Int32* StaticGet_inverseCameraProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB048, 1);
		}
		static ::System::Int32* StaticGet_inverseViewAndProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB04C, 1);
		}
		static ::System::Int32* StaticGet_sphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB050, 1);
		}
		static ::System::Int32* StaticGet_blitScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB054, 1);
		}
		static ::System::Int32* StaticGet_frameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB058, 1);
		}
		static ::System::Int32* StaticGet_cameraToWorldMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB05C, 1);
		}
		static ::System::Int32* StaticGet_worldSpaceCameraPos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB060, 1);
		}
		static ::System::Int32* StaticGet_glossyEnvironmentCubeMap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB064, 1);
		}
		static ::System::Int32* StaticGet_sphereLandOn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB068, 1);
		}
		static ::System::Int32* StaticGet_hdrOutputLuminanceParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB06C, 1);
		}
		static ::System::Int32* StaticGet_renderingLayerMaxInt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB070, 1);
		}
		static ::System::Int32* StaticGet_screenSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB074, 1);
		}
		static ::System::Int32* StaticGet_billboardTangent()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB078, 1);
		}
		static ::System::Int32* StaticGet_time()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB07C, 1);
		}
		static ::System::Int32* StaticGet_deltaTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB080, 1);
		}
		static ::System::Int32* StaticGet_glossyEnvironmentCubeMapHDR()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB084, 1);
		}
		static ::System::Int32* StaticGet_zBufferParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB088, 1);
		}
		static ::System::Int32* StaticGet_cameraProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB08C, 1);
		}
		static ::System::Int32* StaticGet_ambientSkyColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB090, 1);
		}
		static ::System::Int32* StaticGet_projectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB094, 1);
		}
		static ::System::Int32* StaticGet_ambientEquatorColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB098, 1);
		}
		static ::System::Int32* StaticGet_screenParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB09C, 1);
		}
		static ::System::Int32* StaticGet_overlayUITexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0A0, 1);
		}
		static ::System::Int32* StaticGet_mainLightColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0A4, 1);
		}
		static ::System::Int32* StaticGet_cameraWorldClipPlanes()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0A8, 1);
		}
		static ::System::Int32* StaticGet_sphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0AC, 1);
		}
		static ::System::Int32* StaticGet_subtractiveShadowColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0B0, 1);
		}
		static ::System::Int32* StaticGet_alphaToMaskAvailable()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0B4, 1);
		}
		static ::System::Int32* StaticGet_ambientGroundColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0B8, 1);
		}
		static ::System::Int32* StaticGet_mousePos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0BC, 1);
		}
		static ::System::Int32* StaticGet_screenSizeOverride()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0C0, 1);
		}
		static ::System::Int32* StaticGet_ditheringTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0C4, 1);
		}
		static ::System::Int32* StaticGet_hdrOutputGradingParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0C8, 1);
		}
		static ::System::Int32* StaticGet_glossyEnvironmentColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0CC, 1);
		}
		static ::System::Int32* StaticGet_worldToCameraMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0D0, 1);
		}
		static ::System::Int32* StaticGet_viewAndProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0D4, 1);
		}
		static ::System::Int32* StaticGet_scaledScreenParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0D8, 1);
		}
		static ::System::Int32* StaticGet_globalMipBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0DC, 1);
		}
		static ::System::Int32* StaticGet_sinTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0E0, 1);
		}
		static ::System::Int32* StaticGet_renderingLayerRcpMaxInt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0E4, 1);
		}
		static ::System::Int32* StaticGet_inverseProjectionMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0E8, 1);
		}
		static ::System::Int32* StaticGet_mainLightDirect()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0EC, 1);
		}
		static ::System::Int32* StaticGet_scaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0F0, 1);
		}
		static ::System::Int32* StaticGet_projectionParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0F4, 1);
		}
		static ::System::Int32* StaticGet_ditheringTextureInvSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0F8, 1);
		}
		static ::System::Int32* StaticGet_viewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB0FC, 1);
		}
		static ::System::Int32* StaticGet_sourceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB100, 1);
		}
		static ::System::Int32* StaticGet_billboardCameraParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB104, 1);
		}
		static ::System::Int32* StaticGet_scaleBiasRt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB108, 1);
		}
		static ::System::Int32* StaticGet_blitTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB10C, 1);
		}
		static ::System::Int32* StaticGet_rendererColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB110, 1);
		}
		static ::System::Int32* StaticGet_billboardNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB114, 1);
		}
		static ::System::Int32* StaticGet_screenCoordScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB118, 1);
		}
		static ::System::Int32* StaticGet_orthoParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB11C, 1);
		}
		static ::System::Int32* StaticGet_cosTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyId_TypeDefinitionIndex)->GetStaticField(0xB120, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERPROPERTYID__CCTOR_OFFSET))();
		}
	};
}
