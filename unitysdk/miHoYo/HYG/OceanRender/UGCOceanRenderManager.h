#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/OceanRender/UGCOceanRenderManager_OceanQuality.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG { class UGCMapTextureBakerOffline; }
namespace miHoYo::HYG { class UGCOceanArtAsset; }
namespace miHoYo::HYG::OceanRender { class UGCOceanProfileAsset; }

#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_CHECKCHANGESETTING_OFFSET UNITYSDK_OFFSET(0xCE88EF0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_CHECKVALID_OFFSET UNITYSDK_OFFSET(0xCE89EA0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE8B200)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ENSUREMAPTEXTUREBAKER_OFFSET UNITYSDK_OFFSET(0xCE89D90)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GETOCEANHEIGHT_OFFSET UNITYSDK_OFFSET(0xCE8B220)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GETSTABLEREALTIMEINFOTEXTURECENTER_OFFSET UNITYSDK_OFFSET(0xCE8AEF0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_CALMOCEANMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE88EE0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_FAROCEANMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE8B480)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCE88EC0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_NEEDINITIALIZEINFEATURE_OFFSET UNITYSDK_OFFSET(0xCE88ED0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANINFOMATERIAL_OFFSET UNITYSDK_OFFSET(0xCE8B2D0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANPATCHMESH_OFFSET UNITYSDK_OFFSET(0xCE8A840)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANPROFILEASSET_OFFSET UNITYSDK_OFFSET(0xCE8B490)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE8A850)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCE89D50)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCE8B210)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCE8AFF0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCE8B2E0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xCE8B460)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_RELEASEMATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0xCE8ABC0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETARTASSET_OFFSET UNITYSDK_OFFSET(0xCE8AF30)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETOCEANVARIANT_OFFSET UNITYSDK_OFFSET(0xCE8AE00)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETUPMATERIALINITIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCE88F70)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETUPREALTIMEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCE8A210)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCE8B450)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SET_NEEDINITIALIZEINFEATURE_OFFSET UNITYSDK_OFFSET(0xCE8B440)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SYNCVARIANTMATERIALS_OFFSET UNITYSDK_OFFSET(0xCE8A4A0)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xCE8B280)

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int UGCOceanRenderManager_TypeDefinitionIndex = 16568;

	class UGCOceanRenderManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::OceanRender::UGCOceanRenderManager** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::OceanRender::UGCOceanRenderManager**)Il2CppClass::FromTypeDefinitionIndex(UGCOceanRenderManager_TypeDefinitionIndex)->GetStaticField(0x9B78, 2);
		}
		::System::Boolean _needInitializeInFeature; // 0x20
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::UGCMapTextureBakerOffline* _ugcMapTextureBakerOffline; // 0x28
		::miHoYo::HYG::OceanRender::UGCOceanProfileAsset* _oceanProfileAsset; // 0x30
		::Il2CppArray<::miHoYo::HYG::OceanRender::UGCOceanProfileAsset*>* oceanProfileAssetList; // 0x38
		::miHoYo::HYG::UGCOceanArtAsset* oceanArtAsset; // 0x40
		::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality oceanQuality; // 0x48
		::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality _prevOceanQuality; // 0x4C
		::System::Boolean debugDisableRender; // 0x50
		::System::Boolean debugSetMaterialEveryFrame; // 0x51
		::System::Boolean enableCalmDrawSplit; // 0x52
		::System::Boolean noTerrainMode; // 0x53
		::UnityEngine::Vector3 _lastFrameInfoTextureCenter; // 0x54
		::UnityEngine::Vector3 _thisFrameInfoTextureCenter; // 0x60
		::System::Int32 _centeredGridPosX; // 0x6C
		::System::Int32 _centeredGridPosY; // 0x70
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* _oceanInfoMaterial; // 0x78
		::UnityEngine::Material* _farOceanMaterial; // 0x80
		::UnityEngine::Material* _calmOceanMaterial; // 0x88
		::UnityEngine::Material* _variantMaterialSource; // 0x90
		::System::UInt32 _variantMaterialSourceCrc; // 0x98
		::System::Boolean _variantMaterialSourceCalmKeyword; // 0x9C
		::System::Boolean _variantMaterialSourceFarKeyword; // 0x9D
		::System::Byte _padding2[0x2];
		::System::Int32 _kernelOfCreateNodePatch; // 0xA0
		::System::Byte _padding3[0x4];
		::UnityEngine::Mesh* _patchMesh; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::OceanRender::UGCOceanRenderManager* get_Instance()
		{
			return ((::miHoYo::HYG::OceanRender::UGCOceanRenderManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean get_NeedInitializeInFeature()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_NEEDINITIALIZEINFEATURE_OFFSET))(this);
		}

		::UnityEngine::Material* get_CalmOceanMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_CALMOCEANMATERIAL_OFFSET))(this);
		}

		::System::Void CheckChangeSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_CHECKCHANGESETTING_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_OceanPatchMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANPATCHMESH_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_INITIALIZE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetStableRealTimeInfoTextureCenter(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GETSTABLEREALTIMEINFOTEXTURECENTER_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void SetArtAsset(::miHoYo::HYG::UGCOceanArtAsset* EE7E09AB3597E1EF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGCOceanArtAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETARTASSET_OFFSET))(this, EE7E09AB3597E1EF);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Single GetOceanHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GETOCEANHEIGHT_OFFSET))(this);
		}

		static ::System::Void SetOceanVariant(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean F83AB8814492115A, ::System::Boolean E03E519677B20CD7)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETOCEANVARIANT_OFFSET))(B81365029BF3C26C, F83AB8814492115A, E03E519677B20CD7);
		}

		::System::Boolean CheckValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_CHECKVALID_OFFSET))(this);
		}

		::UnityEngine::Material* get_OceanInfoMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANINFOMATERIAL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_NeedInitializeInFeature(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SET_NEEDINITIALIZEINFEATURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_Instance(::miHoYo::HYG::OceanRender::UGCOceanRenderManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::OceanRender::UGCOceanRenderManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void SyncVariantMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SYNCVARIANTMATERIALS_OFFSET))(this);
		}

		::System::Void SetUpMaterialInitialProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETUPMATERIALINITIALPROPERTIES_OFFSET))(this);
		}

		::System::Void OnPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ONPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void EnsureMapTextureBaker()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_ENSUREMAPTEXTUREBAKER_OFFSET))(this);
		}

		::System::Void ReleaseMaterialInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_RELEASEMATERIALINSTANCES_OFFSET))(this);
		}

		::UnityEngine::Material* get_FarOceanMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_FAROCEANMATERIAL_OFFSET))(this);
		}

		::miHoYo::HYG::OceanRender::UGCOceanProfileAsset* get_OceanProfileAsset()
		{
			return ((::miHoYo::HYG::OceanRender::UGCOceanProfileAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_GET_OCEANPROFILEASSET_OFFSET))(this);
		}

		::System::Void SetUpRealtimeProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANRENDERMANAGER_SETUPREALTIMEPROPERTIES_OFFSET))(this);
		}
	};
}
