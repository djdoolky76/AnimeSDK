#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CachedFrameResources.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowData.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/CameraType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14E1BC40)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESHADOWPARAMS_OFFSET UNITYSDK_OFFSET(0x14E1BFB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESPLITDISTANCES_OFFSET UNITYSDK_OFFSET(0x14E1BF90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESPLITSPHERERADII_OFFSET UNITYSDK_OFFSET(0x14E1BCD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWDATA_OFFSET UNITYSDK_OFFSET(0x14E1BC20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E1BD70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWMATRICES_OFFSET UNITYSDK_OFFSET(0x14E1BFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_SHADOWLIGHT_OFFSET UNITYSDK_OFFSET(0x14E1BCE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESHADOWPARAMS_OFFSET UNITYSDK_OFFSET(0x14E1BFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESPLITDISTANCES_OFFSET UNITYSDK_OFFSET(0x14E1BFE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESPLITSPHERERADII_OFFSET UNITYSDK_OFFSET(0x14E1BCC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWDATA_OFFSET UNITYSDK_OFFSET(0x14E1BCB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E1BFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWMATRICES_OFFSET UNITYSDK_OFFSET(0x14E1BCA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_SHADOWLIGHT_OFFSET UNITYSDK_OFFSET(0x14E1BC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_UPDATE_OFFSET UNITYSDK_OFFSET(0x14E1BD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1BD10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CachedShadowmapResources_TypeDefinitionIndex = 47871;

	class CachedShadowmapResources : public ::UnityEngine::Rendering::Universal::CachedFrameResources
	{
	public:
		::UnityEngine::Rendering::RTHandle* _mainLightShadowmapTexture_k__BackingField; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* _cascadeShadowParams_k__BackingField; // 0x28
		::Il2CppArray<::UnityEngine::Matrix4x4>* _mainLightShadowMatrices_k__BackingField; // 0x30
		::UnityEngine::Rendering::Universal::ShadowData _mainLightShadowData_k__BackingField; // 0x38
		::Il2CppArray<::UnityEngine::Vector4>* _cascadeSplitDistances_k__BackingField; // 0xC0
		::UnityEngine::Vector4 _cascadeSplitSphereRadii_k__BackingField; // 0xC8
		::UnityEngine::Rendering::VisibleLight _shadowLight_k__BackingField; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ShadowData get_mainLightShadowData()
		{
			return ((::UnityEngine::Rendering::Universal::ShadowData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWDATA_OFFSET))(this);
		}

		::System::Void Cleanup(::UnityEngine::CameraType ADF87FA26C093A06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CameraType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_CLEANUP_OFFSET))(this, ADF87FA26C093A06);
		}

		::System::Void set_shadowLight(::UnityEngine::Rendering::VisibleLight E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VisibleLight))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_SHADOWLIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_mainLightShadowMatrices(::Il2CppArray<::UnityEngine::Matrix4x4>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Matrix4x4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWMATRICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_mainLightShadowData(::UnityEngine::Rendering::Universal::ShadowData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ShadowData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_cascadeSplitSphereRadii(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESPLITSPHERERADII_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_cascadeSplitSphereRadii()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESPLITSPHERERADII_OFFSET))(this);
		}

		::UnityEngine::Rendering::VisibleLight get_shadowLight()
		{
			return ((::UnityEngine::Rendering::VisibleLight(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_SHADOWLIGHT_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* get_mainLightShadowmapTexture()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWMAPTEXTURE_OFFSET))(this);
		}

		::System::Void Update(::UnityEngine::CameraType ADF87FA26C093A06, ::UnityEngine::Rendering::RTHandle* A5FD4BB9F6F5F31B, ::UnityEngine::Rendering::VisibleLight B28432E02612D811, ::UnityEngine::Rendering::Universal::ShadowData EA2ABB6F5C999318, ::UnityEngine::Vector4 F13E6C28F9982E17, ::Il2CppArray<::UnityEngine::Matrix4x4>* BE61F608A3D29391, ::Il2CppArray<::UnityEngine::Vector4>* A979054CBF44A95C, ::Il2CppArray<::UnityEngine::Vector4>* B476BE305069D4EE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CameraType, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::VisibleLight, ::UnityEngine::Rendering::Universal::ShadowData, ::UnityEngine::Vector4, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::Il2CppArray<::UnityEngine::Vector4>*, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_UPDATE_OFFSET))(this, ADF87FA26C093A06, A5FD4BB9F6F5F31B, B28432E02612D811, EA2ABB6F5C999318, F13E6C28F9982E17, BE61F608A3D29391, A979054CBF44A95C, B476BE305069D4EE);
		}

		::Il2CppArray<::UnityEngine::Vector4>* get_cascadeSplitDistances()
		{
			return ((::Il2CppArray<::UnityEngine::Vector4>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESPLITDISTANCES_OFFSET))(this);
		}

		::System::Void set_cascadeShadowParams(::Il2CppArray<::UnityEngine::Vector4>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESHADOWPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Vector4>* get_cascadeShadowParams()
		{
			return ((::Il2CppArray<::UnityEngine::Vector4>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_CASCADESHADOWPARAMS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Matrix4x4>* get_mainLightShadowMatrices()
		{
			return ((::Il2CppArray<::UnityEngine::Matrix4x4>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_GET_MAINLIGHTSHADOWMATRICES_OFFSET))(this);
		}

		::System::Void set_mainLightShadowmapTexture(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_MAINLIGHTSHADOWMAPTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_cascadeSplitDistances(::Il2CppArray<::UnityEngine::Vector4>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CACHEDSHADOWMAPRESOURCES_SET_CASCADESPLITDISTANCES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
