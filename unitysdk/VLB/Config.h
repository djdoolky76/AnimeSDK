#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/VLB/FeatureEnabledColorGradient.h"
#include "unitysdk/VLB/RenderPipeline.h"
#include "unitysdk/VLB/RenderingMode.h"
#include "unitysdk/VLB/ShaderMode.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine { class Transform; }
namespace VLB { class RaymarchingQuality; }

#define VLB_CONFIG_CREATEDEFAULTRAYMARCHINGQUALITYPRESET_OFFSET UNITYSDK_OFFSET(0x15358A10)
#define VLB_CONFIG_FORCEUPDATEFADEOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x15358FC0)
#define VLB_CONFIG_GETACTUALRENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x1534BC10)
#define VLB_CONFIG_GETBEAMSHADERINTERNAL_OFFSET UNITYSDK_OFFSET(0x153596C0)
#define VLB_CONFIG_GETBEAMSHADER_OFFSET UNITYSDK_OFFSET(0x15359540)
#define VLB_CONFIG_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x15359170)
#define VLB_CONFIG_GETRAYMARCHINGQUALITYFORINDEX_OFFSET UNITYSDK_OFFSET(0x15359130)
#define VLB_CONFIG_GETRAYMARCHINGQUALITYFORUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1534DB90)
#define VLB_CONFIG_GETRAYMARCHINGQUALITYINDEXFORUNIQUEID_OFFSET UNITYSDK_OFFSET(0x15358E90)
#define VLB_CONFIG_GETRENDERQUEUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x15358E60)
#define VLB_CONFIG_GET_DEFAULTRAYMARCHINGQUALITYUNIQUEID_OFFSET UNITYSDK_OFFSET(0x153596B0)
#define VLB_CONFIG_GET_FADEOUTCAMERANAME_OFFSET UNITYSDK_OFFSET(0x153596E0)
#define VLB_CONFIG_GET_FADEOUTCAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1534E440)
#define VLB_CONFIG_GET_HASRENDERPIPELINEMISMATCH_OFFSET UNITYSDK_OFFSET(0x153597D0)
#define VLB_CONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1534B240)
#define VLB_CONFIG_GET_ISHDRPEXPOSUREWEIGHTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x153527D0)
#define VLB_CONFIG_GET_RAYMARCHINGQUALITIESCOUNT_OFFSET UNITYSDK_OFFSET(0x15358D50)
#define VLB_CONFIG_GET_RENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x15359810)
#define VLB_CONFIG_GET_RENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x153596A0)
#define VLB_CONFIG_GET_SD_REQUIRESDOUBLESIDEDMESH_OFFSET UNITYSDK_OFFSET(0x15352E80)
#define VLB_CONFIG_GET_SD_USESINGLEPASSSHADER_OFFSET UNITYSDK_OFFSET(0x15358C50)
#define VLB_CONFIG_HANDLEBACKWARDCOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x15359690)
#define VLB_CONFIG_ISRAYMARCHINGQUALITYUNIQUEIDVALID_OFFSET UNITYSDK_OFFSET(0x15358E70)
#define VLB_CONFIG_ISSRPBATCHERSUPPORTED_OFFSET UNITYSDK_OFFSET(0x15358CE0)
#define VLB_CONFIG_LOADASSETINTERNAL_OFFSET UNITYSDK_OFFSET(0x15359400)
#define VLB_CONFIG_NEWMATERIALTRANSIENT_OFFSET UNITYSDK_OFFSET(0x15350CA0)
#define VLB_CONFIG_NEWVOLUMETRICDUSTPARTICLES_OFFSET UNITYSDK_OFFSET(0x15357FC0)
#define VLB_CONFIG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15359670)
#define VLB_CONFIG_REFRESHGLOBALSHADERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15358D70)
#define VLB_CONFIG_RESETINTERNALDATA_OFFSET UNITYSDK_OFFSET(0x15358C40)
#define VLB_CONFIG_RESET_OFFSET UNITYSDK_OFFSET(0x15358820)
#define VLB_CONFIG_SETURPSCRIPTABLERENDERERINDEXTODEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x1534B440)
#define VLB_CONFIG_SET_RENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x153589C0)
#define VLB_CONFIG_SET_RENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x15358970)
#define VLB_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15359470)

namespace VLB
{
	inline static constexpr unsigned int Config_TypeDefinitionIndex = 59024;

	class Config : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::VLB::Config** StaticGet_ms_Instance()
		{
			return (::VLB::Config**)Il2CppClass::FromTypeDefinitionIndex(Config_TypeDefinitionIndex)->GetStaticField(0x2BD50, 2);
		}
		// static const ::System::String* ClassName; // 0x0
		// static const ::System::String* kAssetName; // 0x0
		// static const ::System::String* kAssetNameExt; // 0x0
		::System::Boolean geometryOverrideLayer; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 geometryLayerID; // 0x1C
		::System::String* geometryTag; // 0x20
		::System::Int32 geometryRenderQueue; // 0x28
		::System::Int32 geometryRenderQueueHD; // 0x2C
		::VLB::RenderPipeline m_RenderPipeline; // 0x30
		::VLB::RenderingMode m_RenderingMode; // 0x34
		::System::Single ditheringFactor; // 0x38
		::System::Boolean useLightColorTemperature; // 0x3C
		::System::Byte _padding1[0x3];
		::System::Int32 sharedMeshSides; // 0x40
		::System::Int32 sharedMeshSegments; // 0x44
		::System::Single hdBeamsCameraBlendingDistance; // 0x48
		::System::Int32 urpDepthCameraScriptableRendererIndex; // 0x4C
		::System::Single globalNoiseScale; // 0x50
		::UnityEngine::Vector3 globalNoiseVelocity; // 0x54
		::System::String* fadeOutCameraTag; // 0x60
		::UnityEngine::Texture3D* noiseTexture3D; // 0x68
		::UnityEngine::ParticleSystem* dustParticlesPrefab; // 0x70
		::UnityEngine::Texture2D* ditheringNoiseTexture; // 0x78
		::UnityEngine::Texture2D* jitteringNoiseTexture; // 0x80
		::VLB::FeatureEnabledColorGradient featureEnabledColorGradient; // 0x88
		::System::Boolean featureEnabledDepthBlend; // 0x8C
		::System::Boolean featureEnabledNoise3D; // 0x8D
		::System::Boolean featureEnabledDynamicOcclusion; // 0x8E
		::System::Boolean featureEnabledMeshSkewing; // 0x8F
		::System::Boolean featureEnabledShaderAccuracyHigh; // 0x90
		::System::Boolean featureEnabledShadow; // 0x91
		::System::Boolean featureEnabledCookie; // 0x92
		::System::Byte _padding2[0x5];
		::Il2CppArray<::VLB::RaymarchingQuality*>* m_RaymarchingQualities; // 0x98
		::System::Int32 m_DefaultRaymarchingQualityUniqueID; // 0xA0
		::System::Int32 pluginVersion; // 0xA4
		::UnityEngine::Material* _DummyMaterial; // 0xA8
		::UnityEngine::Material* _DummyMaterialHD; // 0xB0
		::UnityEngine::Shader* _BeamShader; // 0xB8
		::UnityEngine::Shader* _BeamShaderHD; // 0xC0
		::UnityEngine::Camera* m_CachedFadeOutCamera; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_RESET_OFFSET))(this);
		}

		::System::Boolean get_SD_requiresDoubleSidedMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_SD_REQUIRESDOUBLESIDEDMESH_OFFSET))(this);
		}

		::System::Void CreateDefaultRaymarchingQualityPreset(::System::Boolean B6981E62CE11A70D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_CONFIG_CREATEDEFAULTRAYMARCHINGQUALITYPRESET_OFFSET))(this, B6981E62CE11A70D);
		}

		::System::Void set_renderingMode(::VLB::RenderingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::RenderingMode))((::PBYTE)hIl2Cpp + VLB_CONFIG_SET_RENDERINGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSRPBatcherSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_ISSRPBATCHERSUPPORTED_OFFSET))(this);
		}

		::UnityEngine::ParticleSystem* NewVolumetricDustParticles()
		{
			return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_NEWVOLUMETRICDUSTPARTICLES_OFFSET))(this);
		}

		::VLB::RenderingMode GetActualRenderingMode(::VLB::ShaderMode A55CF42B916C8F49)
		{
			return ((::VLB::RenderingMode(*)(::PVOID, ::VLB::ShaderMode))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETACTUALRENDERINGMODE_OFFSET))(this, A55CF42B916C8F49);
		}

		::System::Int32 get_raymarchingQualitiesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_RAYMARCHINGQUALITIESCOUNT_OFFSET))(this);
		}

		::System::Void RefreshGlobalShaderProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_REFRESHGLOBALSHADERPROPERTIES_OFFSET))(this);
		}

		::System::Void SetURPScriptableRendererIndexToDepthCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_CONFIG_SETURPSCRIPTABLERENDERERINDEXTODEPTHCAMERA_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Int32 GetRenderQueueInternal(::VLB::ShaderMode AD0883B4E44D676B)
		{
			return ((::System::Int32(*)(::PVOID, ::VLB::ShaderMode))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETRENDERQUEUEINTERNAL_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Boolean IsRaymarchingQualityUniqueIDValid(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_CONFIG_ISRAYMARCHINGQUALITYUNIQUEIDVALID_OFFSET))(this, F91819856C862CCF);
		}

		::UnityEngine::Transform* get_fadeOutCameraTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_FADEOUTCAMERATRANSFORM_OFFSET))(this);
		}

		::System::Void ForceUpdateFadeOutCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_FORCEUPDATEFADEOUTCAMERA_OFFSET))(this);
		}

		::System::Void set_renderPipeline(::VLB::RenderPipeline E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::RenderPipeline))((::PBYTE)hIl2Cpp + VLB_CONFIG_SET_RENDERPIPELINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetRaymarchingQualityIndexForUniqueID(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETRAYMARCHINGQUALITYINDEXFORUNIQUEID_OFFSET))(this, F91819856C862CCF);
		}

		::VLB::RaymarchingQuality* GetRaymarchingQualityForIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::VLB::RaymarchingQuality*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETRAYMARCHINGQUALITYFORINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		static ::VLB::Config* GetInstance(::System::Boolean A25E97A66AD9C60F)
		{
			return ((::VLB::Config*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETINSTANCE_OFFSET))(A25E97A66AD9C60F);
		}

		static ::VLB::Config* get_Instance()
		{
			return ((::VLB::Config*(*)())((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_INSTANCE_OFFSET))();
		}

		::UnityEngine::Material* NewMaterialTransient(::VLB::ShaderMode AD0883B4E44D676B, ::System::Boolean A430773000BCCBB5)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::VLB::ShaderMode, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_CONFIG_NEWMATERIALTRANSIENT_OFFSET))(this, AD0883B4E44D676B, A430773000BCCBB5);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_ONENABLE_OFFSET))(this);
		}

		::System::Void HandleBackwardCompatibility(::System::Int32 BE2D94424A9990CC, ::System::Int32 E574D3FDDDDCAB2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_CONFIG_HANDLEBACKWARDCOMPATIBILITY_OFFSET))(this, BE2D94424A9990CC, E574D3FDDDDCAB2E);
		}

		::VLB::RaymarchingQuality* GetRaymarchingQualityForUniqueID(::System::Int32 F91819856C862CCF)
		{
			return ((::VLB::RaymarchingQuality*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETRAYMARCHINGQUALITYFORUNIQUEID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void ResetInternalData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_RESETINTERNALDATA_OFFSET))(this);
		}

		::VLB::RenderPipeline get_renderPipeline()
		{
			return ((::VLB::RenderPipeline(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_RENDERPIPELINE_OFFSET))(this);
		}

		::System::Int32 get_defaultRaymarchingQualityUniqueID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_DEFAULTRAYMARCHINGQUALITYUNIQUEID_OFFSET))(this);
		}

		::System::Boolean get_isHDRPExposureWeightSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_ISHDRPEXPOSUREWEIGHTSUPPORTED_OFFSET))(this);
		}

		::UnityEngine::Shader*& GetBeamShaderInternal(::VLB::ShaderMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Shader*&(*)(::PVOID, ::VLB::ShaderMode))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETBEAMSHADERINTERNAL_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Boolean get_SD_useSinglePassShader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_SD_USESINGLEPASSSHADER_OFFSET))(this);
		}

		::UnityEngine::Shader* GetBeamShader(::VLB::ShaderMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::VLB::ShaderMode))((::PBYTE)hIl2Cpp + VLB_CONFIG_GETBEAMSHADER_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::String* get_fadeOutCameraName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_FADEOUTCAMERANAME_OFFSET))(this);
		}

		::System::Boolean get_hasRenderPipelineMismatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_HASRENDERPIPELINEMISMATCH_OFFSET))(this);
		}

		static ::VLB::Config* LoadAssetInternal(::System::String* E9EDD00120B0717C)
		{
			return ((::VLB::Config*(*)(::System::String*))((::PBYTE)hIl2Cpp + VLB_CONFIG_LOADASSETINTERNAL_OFFSET))(E9EDD00120B0717C);
		}

		::VLB::RenderingMode get_renderingMode()
		{
			return ((::VLB::RenderingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_CONFIG_GET_RENDERINGMODE_OFFSET))(this);
		}
	};
}
