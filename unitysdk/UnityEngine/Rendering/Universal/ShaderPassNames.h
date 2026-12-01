#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERPASSNAMES__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6CC600)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderPassNames_TypeDefinitionIndex = 27496;

	class ShaderPassNames : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_InteriorPreZ()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5390);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_BeforeTransparentFullRes()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5394);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FaceToonDeferredWithStencilShadow()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5398);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterOffscreenTransparentEye()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x539C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ReadMask()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53A0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentDecal()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53A4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_HalfResCharacterOutline()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53A8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_WaterSSR()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53AC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_GeometryPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53B0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DepthOnlyPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53B4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EnemyPointerOutlineDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53B8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterDepthOnlyPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53BC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PartialBlur()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53C0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_Silhouette()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53C4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FXStencilOverride()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53C8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_WriteTransparentMask()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53CC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DebugPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53D0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FaceOutlineDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53D4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterToonDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53D8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_SeparateEmission()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53DC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PlanarReflectionCubeCorrected()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53E0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharOutlineDepthOnly()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53E4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_InteriorTransparent()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53E8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_StencilShadowReceiver()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53EC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PreZPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53F0);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EnemyPointerToonDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53F4);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_GpuCrowdToonDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53F8);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FaceToonDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x53FC);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PostLightMVOff()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5400);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_Chessboard3DUI()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5404);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShadowCaster()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5408);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_WriteMask()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x540C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharDepthOnly()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5410);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_MotionVectorForOutline()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5414);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DBufferMesh_D()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5418);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_WaterTess()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x541C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_WaterNoTess()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5420);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_OapqueAfterSkyCloud()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5424);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_OpaqueForwardAfterDeferredShading()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5428);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_SpineOutlineMask()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x542C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FullResCharacterToon()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5430);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_MotionVector()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5434);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_RevertMask()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5438);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentHalfRes_Next()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x543C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DistortionOpaque()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5440);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentFullRes_Next()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5444);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_StencilShadowCaster()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5448);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_AvatarGeometryPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x544C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DBufferMesh_S()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5450);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_HalfResCharacterOutlineFX()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5454);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterOutlineDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5458);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_UIAvatarShadowPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x545C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentModulateCG()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5460);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_GeometryAlphaBlendPass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5464);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_DebugPassForOpaque()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5468);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EasyShadow()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x546C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterHairOutlineFXDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5470);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PostAO()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5474);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_PostLight()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5478);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterOutlineFX()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x547C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentAfterSkyCloud()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5480);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_OverlayFX()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5484);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_Water()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5488);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_CharacterOutlineFXDeferred()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x548C);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_FluidSourcePass()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5490);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_TransparentHalfResDecal()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ShaderPassNames_TypeDefinitionIndex)->GetStaticField(0x5494);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERPASSNAMES__CCTOR_OFFSET))();
		}
	};
}
