#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Downsampling.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2DBlendStyle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererData.h"
#include "unitysdk/UnityEngine/TransparencySortMode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ILight2DCullResult; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x14EE8A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EE9210)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_BLITHDROVERLAY_OFFSET UNITYSDK_OFFSET(0x14EE9560)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_BLITSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_CAMERASORTINGLAYERDOWNSAMPLINGMETHOD_OFFSET UNITYSDK_OFFSET(0x14EE8A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_CAMERASORTINGLAYERTEXTUREBOUND_OFFSET UNITYSDK_OFFSET(0x14EE9500)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_COREBLITCOLORANDDEPTHPS_OFFSET UNITYSDK_OFFSET(0x14EE8AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_COREBLITPS_OFFSET UNITYSDK_OFFSET(0x14EE8CD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_FALLOFFLOOKUP_OFFSET UNITYSDK_OFFSET(0x14EE8B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_GEOMETRYUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_GEOMETRYUNSHADOWSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_HDREMULATIONSCALE_OFFSET UNITYSDK_OFFSET(0x14EE8CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_ISNORMALSRENDERTARGETVALID_OFFSET UNITYSDK_OFFSET(0x14EE8AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTBLENDSTYLES_OFFSET UNITYSDK_OFFSET(0x14EE8B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTCULLRESULT_OFFSET UNITYSDK_OFFSET(0x14EE8BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTMATERIALS_OFFSET UNITYSDK_OFFSET(0x14EE9200)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTRENDERTEXTUREMEMORYBUDGET_OFFSET UNITYSDK_OFFSET(0x14EE9540)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTRENDERTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x14EE8A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_NORMALSRENDERTARGETSCALE_OFFSET UNITYSDK_OFFSET(0x14EE9530)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POINTLIGHTSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POINTLIGHTVOLUMESHADER_OFFSET UNITYSDK_OFFSET(0x14EE8B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POSTPROCESSDATA_OFFSET UNITYSDK_OFFSET(0x14EE8AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_PROJECTEDSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_PROJECTEDSHADOWSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SAMPLINGSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHADOWRENDERTEXTUREMEMORYBUDGET_OFFSET UNITYSDK_OFFSET(0x14EE8D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHAPELIGHTSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHAPELIGHTVOLUMESHADER_OFFSET UNITYSDK_OFFSET(0x14EE94F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITESELFSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE9510)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITESHADOWSHADER_OFFSET UNITYSDK_OFFSET(0x14EE8CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITEUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE91F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITEUNSHADOWSHADER_OFFSET UNITYSDK_OFFSET(0x14EE9570)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_STENCILONLYSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_TRANSPARENCYSORTAXIS_OFFSET UNITYSDK_OFFSET(0x14EE8AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_TRANSPARENCYSORTMODE_OFFSET UNITYSDK_OFFSET(0x14EE8B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_USECAMERASORTINGLAYERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EE94E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_USEDEPTHSTENCILBUFFER_OFFSET UNITYSDK_OFFSET(0x14EE8C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14EE8D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_GEOMETRYUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8B90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_ISNORMALSRENDERTARGETVALID_OFFSET UNITYSDK_OFFSET(0x14EE8CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_LIGHTCULLRESULT_OFFSET UNITYSDK_OFFSET(0x14EE8AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_NORMALSRENDERTARGETSCALE_OFFSET UNITYSDK_OFFSET(0x14EE8A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_POSTPROCESSDATA_OFFSET UNITYSDK_OFFSET(0x14EE9550)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_PROJECTEDSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8A00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_SPRITESELFSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE9520)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_SPRITEUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_STENCILONLYSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE8CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE8BD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Renderer2DData_TypeDefinitionIndex = 48337;

	class Renderer2DData : public ::UnityEngine::Rendering::Universal::ScriptableRendererData
	{
	public:
		::UnityEngine::TransparencySortMode m_TransparencySortMode; // 0x40
		::UnityEngine::Vector3 m_TransparencySortAxis; // 0x44
		::System::Single m_HDREmulationScale; // 0x50
		::System::Single m_LightRenderTextureScale; // 0x54
		::Il2CppArray<::UnityEngine::Rendering::Universal::Light2DBlendStyle>* m_LightBlendStyles; // 0x58
		::System::Boolean m_UseDepthStencilBuffer; // 0x60
		::System::Boolean m_UseCameraSortingLayersTexture; // 0x61
		::System::Byte _padding0[0x2];
		::System::Int32 m_CameraSortingLayersTextureBound; // 0x64
		::UnityEngine::Rendering::Universal::Downsampling m_CameraSortingLayerDownsamplingMethod; // 0x68
		::System::UInt32 m_MaxLightRenderTextureCount; // 0x6C
		::System::UInt32 m_MaxShadowRenderTextureCount; // 0x70
		::System::Byte _padding1[0x4];
		::UnityEngine::Shader* m_ShapeLightShader; // 0x78
		::UnityEngine::Shader* m_ShapeLightVolumeShader; // 0x80
		::UnityEngine::Shader* m_PointLightShader; // 0x88
		::UnityEngine::Shader* m_PointLightVolumeShader; // 0x90
		::UnityEngine::Shader* m_CoreBlitShader; // 0x98
		::UnityEngine::Shader* m_BlitHDROverlay; // 0xA0
		::UnityEngine::Shader* m_CoreBlitColorAndDepthPS; // 0xA8
		::UnityEngine::Shader* m_SamplingShader; // 0xB0
		::UnityEngine::Shader* m_ProjectedShadowShader; // 0xB8
		::UnityEngine::Shader* m_SpriteShadowShader; // 0xC0
		::UnityEngine::Shader* m_SpriteUnshadowShader; // 0xC8
		::UnityEngine::Shader* m_GeometryUnshadowShader; // 0xD0
		::UnityEngine::Shader* m_FallbackErrorShader; // 0xD8
		::UnityEngine::Rendering::Universal::PostProcessData* m_PostProcessData; // 0xE0
		::UnityEngine::Texture2D* m_FallOffLookup; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Material*>* _lightMaterials_k__BackingField; // 0xF0
		::Il2CppArray<::UnityEngine::Material*>* _spriteSelfShadowMaterial_k__BackingField; // 0xF8
		::Il2CppArray<::UnityEngine::Material*>* _spriteUnshadowMaterial_k__BackingField; // 0x100
		::Il2CppArray<::UnityEngine::Material*>* _geometryUnshadowMaterial_k__BackingField; // 0x108
		::Il2CppArray<::UnityEngine::Material*>* _projectedShadowMaterial_k__BackingField; // 0x110
		::Il2CppArray<::UnityEngine::Material*>* _stencilOnlyShadowMaterial_k__BackingField; // 0x118
		::System::Boolean _isNormalsRenderTargetValid_k__BackingField; // 0x120
		::System::Byte _padding2[0x3];
		::System::Single _normalsRenderTargetScale_k__BackingField; // 0x124
		::UnityEngine::Rendering::RTHandle* normalsRenderTarget; // 0x128
		::System::Int32 normalsRenderTargetId; // 0x130
		::System::Byte _padding3[0x4];
		::UnityEngine::Rendering::RTHandle* shadowsRenderTarget; // 0x138
		::System::Int32 shadowsRenderTargetId; // 0x140
		::System::Byte _padding4[0x4];
		::UnityEngine::Rendering::RTHandle* cameraSortingLayerRenderTarget; // 0x148
		::System::Int32 cameraSortingLayerRenderTargetId; // 0x150
		::System::Byte _padding5[0x4];
		::UnityEngine::Rendering::Universal::ILight2DCullResult* _lightCullResult_k__BackingField; // 0x158

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_projectedShadowMaterial(::Il2CppArray<::UnityEngine::Material*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_PROJECTEDSHADOWMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::Downsampling get_cameraSortingLayerDownsamplingMethod()
		{
			return ((::UnityEngine::Rendering::Universal::Downsampling(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_CAMERASORTINGLAYERDOWNSAMPLINGMETHOD_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer* Create()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_CREATE_OFFSET))(this);
		}

		::UnityEngine::Shader* get_blitShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_BLITSHADER_OFFSET))(this);
		}

		::System::Void set_normalsRenderTargetScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_NORMALSRENDERTARGETSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_lightRenderTextureScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTRENDERTEXTURESCALE_OFFSET))(this);
		}

		::System::Boolean get_isNormalsRenderTargetValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_ISNORMALSRENDERTARGETVALID_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PostProcessData* get_postProcessData()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POSTPROCESSDATA_OFFSET))(this);
		}

		::System::Void set_lightCullResult(::UnityEngine::Rendering::Universal::ILight2DCullResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ILight2DCullResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_LIGHTCULLRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Shader* get_coreBlitColorAndDepthPS()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_COREBLITCOLORANDDEPTHPS_OFFSET))(this);
		}

		::UnityEngine::Shader* get_samplingShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SAMPLINGSHADER_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_transparencySortAxis()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_TRANSPARENCYSORTAXIS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_stencilOnlyShadowMaterial()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_STENCILONLYSHADOWMATERIAL_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Rendering::Universal::Light2DBlendStyle>* get_lightBlendStyles()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::Universal::Light2DBlendStyle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTBLENDSTYLES_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_geometryUnshadowMaterial()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_GEOMETRYUNSHADOWMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Shader* get_pointLightVolumeShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POINTLIGHTVOLUMESHADER_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_fallOffLookup()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_FALLOFFLOOKUP_OFFSET))(this);
		}

		::UnityEngine::Shader* get_shapeLightShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHAPELIGHTSHADER_OFFSET))(this);
		}

		::UnityEngine::Shader* get_geometryUnshadowShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_GEOMETRYUNSHADOWSHADER_OFFSET))(this);
		}

		::UnityEngine::TransparencySortMode get_transparencySortMode()
		{
			return ((::UnityEngine::TransparencySortMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_TRANSPARENCYSORTMODE_OFFSET))(this);
		}

		::System::Void set_geometryUnshadowMaterial(::Il2CppArray<::UnityEngine::Material*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_GEOMETRYUNSHADOWMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_projectedShadowMaterial()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_PROJECTEDSHADOWMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Shader* get_pointLightShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_POINTLIGHTSHADER_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ILight2DCullResult* get_lightCullResult()
		{
			return ((::UnityEngine::Rendering::Universal::ILight2DCullResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTCULLRESULT_OFFSET))(this);
		}

		::System::Boolean get_useDepthStencilBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_USEDEPTHSTENCILBUFFER_OFFSET))(this);
		}

		::System::Void set_isNormalsRenderTargetValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_ISNORMALSRENDERTARGETVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_stencilOnlyShadowMaterial(::Il2CppArray<::UnityEngine::Material*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_STENCILONLYSHADOWMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_hdrEmulationScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_HDREMULATIONSCALE_OFFSET))(this);
		}

		::UnityEngine::Shader* get_coreBlitPS()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_COREBLITPS_OFFSET))(this);
		}

		::UnityEngine::Shader* get_spriteShadowShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITESHADOWSHADER_OFFSET))(this);
		}

		::System::Void set_spriteUnshadowMaterial(::Il2CppArray<::UnityEngine::Material*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_SPRITEUNSHADOWMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_shadowRenderTextureMemoryBudget()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHADOWRENDERTEXTUREMEMORYBUDGET_OFFSET))(this);
		}

		::UnityEngine::Shader* get_projectedShadowShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_PROJECTEDSHADOWSHADER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_ONENABLE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_spriteUnshadowMaterial()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITEUNSHADOWMATERIAL_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Material*>* get_lightMaterials()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTMATERIALS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_useCameraSortingLayerTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_USECAMERASORTINGLAYERTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Shader* get_shapeLightVolumeShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SHAPELIGHTVOLUMESHADER_OFFSET))(this);
		}

		::System::Int32 get_cameraSortingLayerTextureBound()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_CAMERASORTINGLAYERTEXTUREBOUND_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_spriteSelfShadowMaterial()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITESELFSHADOWMATERIAL_OFFSET))(this);
		}

		::System::Void set_spriteSelfShadowMaterial(::Il2CppArray<::UnityEngine::Material*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_SPRITESELFSHADOWMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_normalsRenderTargetScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_NORMALSRENDERTARGETSCALE_OFFSET))(this);
		}

		::System::UInt32 get_lightRenderTextureMemoryBudget()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_LIGHTRENDERTEXTUREMEMORYBUDGET_OFFSET))(this);
		}

		::System::Void set_postProcessData(::UnityEngine::Rendering::Universal::PostProcessData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_SET_POSTPROCESSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Shader* get_blitHDROverlay()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_BLITHDROVERLAY_OFFSET))(this);
		}

		::UnityEngine::Shader* get_spriteUnshadowShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2DDATA_GET_SPRITEUNSHADOWSHADER_OFFSET))(this);
		}
	};
}
