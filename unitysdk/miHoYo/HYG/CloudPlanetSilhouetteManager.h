#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_AUTOFINDCLOUDRENDERER_OFFSET UNITYSDK_OFFSET(0xC263660)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_BUILDQUADMESH_OFFSET UNITYSDK_OFFSET(0xC262A10)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_DISABLEALLBILLBOARDS_OFFSET UNITYSDK_OFFSET(0xC263080)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ELLIPSOIDSHELLDISTANCE_OFFSET UNITYSDK_OFFSET(0xC263ED0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xC2625D0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xC25F890)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONBEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0xC264230)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC25F320)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC263B70)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC2640E0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_RESOLVECLOUDSHELLRADIUS_OFFSET UNITYSDK_OFFSET(0xC263290)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_RESOLVEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC2623E0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SETBASEPLANETRADIUS_OFFSET UNITYSDK_OFFSET(0xC263E20)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SETBILLBOARDACTIVE_OFFSET UNITYSDK_OFFSET(0xC263970)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SMOOTHSTEP01_OFFSET UNITYSDK_OFFSET(0xC263CC0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UIDSTILLPRESENT_OFFSET UNITYSDK_OFFSET(0xC2644A0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATEBILLBOARDS_OFFSET UNITYSDK_OFFSET(0xC260920)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATEPLANETWORLDDATA_OFFSET UNITYSDK_OFFSET(0xC25F940)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC262FA0)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC264420)
#define MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC25F660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CloudPlanetSilhouetteManager_TypeDefinitionIndex = 12072;

	class CloudPlanetSilhouetteManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_GlobalPlanetSilhouetteFadeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CloudPlanetSilhouetteManager_TypeDefinitionIndex)->GetStaticField(0x86D8, 1);
		}
		static ::System::Int32* StaticGet_OpacityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CloudPlanetSilhouetteManager_TypeDefinitionIndex)->GetStaticField(0x86DC, 1);
		}
		static ::System::Int32* StaticGet_MainLightPositionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CloudPlanetSilhouetteManager_TypeDefinitionIndex)->GetStaticField(0x86E0, 1);
		}
		static ::System::Int32* StaticGet_ScatterDirId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CloudPlanetSilhouetteManager_TypeDefinitionIndex)->GetStaticField(0x86E4, 1);
		}
		// static const ::System::Int32 MAX_PLANET_COUNT = 0x8; // 0x0
		// static const ::System::Single DISAPPEAR_FADE_TIME; // 0x0
		::System::Single basePlanetRadius; // 0x20
		::System::Int32 updateInterval; // 0x24
		::System::Boolean enableSilhouette; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* silhouetteMaterial; // 0x30
		::System::Int32 billboardLayer; // 0x38
		::System::Boolean useManualShellRadius; // 0x3C
		::System::Byte _padding1[0x3];
		::System::Single cloudShellRadius; // 0x40
		::System::Single shellRadiusMultiplier; // 0x44
		::System::Single shellYScale; // 0x48
		::System::Single shellCenterOffsetY; // 0x4C
		::UnityEngine::Renderer* cloudRenderer; // 0x50
		::System::String* cloudShaderNameFilter; // 0x58
		::System::Single shellInsetFactor; // 0x60
		::System::Single quadOversize; // 0x64
		::System::Single silhouetteScale; // 0x68
		::System::Single rainStart; // 0x6C
		::System::Single rainFull; // 0x70
		::System::Single horizonFadeStart; // 0x74
		::System::Single horizonFadeEnd; // 0x78
		::System::Single fadeSmoothTime; // 0x7C
		::System::Boolean debugLog; // 0x80
		::System::Boolean drawDebugGizmos; // 0x81
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _planetPositions; // 0x88
		::System::Collections::Generic::List_1<::System::Single>* _planetSizes; // 0x90
		::System::Collections::Generic::List_1<::System::Single>* _planetOpacities; // 0x98
		::System::Collections::Generic::List_1<::System::UInt32>* _planetUids; // 0xA0
		::Il2CppArray<::UnityEngine::Vector3>* _validPositions; // 0xA8
		::Il2CppArray<::System::Single>* _validAngularRadii; // 0xB0
		::Il2CppArray<::System::Single>* _validOpacities; // 0xB8
		::Il2CppArray<::System::UInt32>* _slotUid; // 0xC0
		::Il2CppArray<::System::Boolean>* _slotActive; // 0xC8
		::System::Int32 _validPlanetCount; // 0xD0
		::System::Byte _padding3[0x4];
		::Il2CppArray<::UnityEngine::GameObject*>* _billboardObjects; // 0xD8
		::Il2CppArray<::UnityEngine::Transform*>* _billboardTransforms; // 0xE0
		::Il2CppArray<::UnityEngine::MeshRenderer*>* _billboardRenderers; // 0xE8
		::UnityEngine::MaterialPropertyBlock* _mpb; // 0xF0
		::UnityEngine::Mesh* _quadMesh; // 0xF8
		::UnityEngine::Material* _runtimeMaterial; // 0x100
		::UnityEngine::Renderer* _resolvedCloudRenderer; // 0x108
		::System::Single _debugLogTimer; // 0x110
		::System::Byte _padding4[0x4];
		::Il2CppArray<::System::Single>* _currentAlpha; // 0x118
		::Il2CppArray<::System::Single>* _alphaVelocity; // 0x120
		::System::Int32 _cachedPlanetCount; // 0x128
		::UnityEngine::Vector3 _cachedCameraPos; // 0x12C
		::System::Single _cachedShellRadius; // 0x138
		::System::Single _cachedInsetDist; // 0x13C
		::Il2CppArray<::UnityEngine::Vector3>* _cachedPlanetDir; // 0x140
		::Il2CppArray<::System::Single>* _cachedBillboardDiameter; // 0x148
		::Il2CppArray<::System::Boolean>* _cachedBillboardActive; // 0x150
		::UnityEngine::Quaternion _cachedCamRot; // 0x158
		::System::Int32 _frameCounter; // 0x168
		::System::Boolean _poolReady; // 0x16C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_FORCEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Material* ResolveMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_RESOLVEMATERIAL_OFFSET))(this);
		}

		::System::Void EnsurePool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ENSUREPOOL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATE_OFFSET))(this);
		}

		::System::Single ResolveCloudShellRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_RESOLVECLOUDSHELLRADIUS_OFFSET))(this);
		}

		::System::Void SetBillboardActive(::System::Int32 A49D34EC4D431153, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SETBILLBOARDACTIVE_OFFSET))(this, A49D34EC4D431153, A28AE8E25EF04884);
		}

		::System::Void DisableAllBillboards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_DISABLEALLBILLBOARDS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Renderer* AutoFindCloudRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_AUTOFINDCLOUDRENDERER_OFFSET))(this);
		}

		static ::System::Single SmoothStep01(::System::Single EF5A99B9F583C765, ::System::Single E160804A057DF4C1, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SMOOTHSTEP01_OFFSET))(EF5A99B9F583C765, E160804A057DF4C1, EFF1A49B2A0B062F);
		}

		::System::Void SetBasePlanetRadius(::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_SETBASEPLANETRADIUS_OFFSET))(this, AD4685B9D31C01D3);
		}

		::System::Void UpdateBillboards(::UnityEngine::Camera* BC95B06244DB0A48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATEBILLBOARDS_OFFSET))(this, BC95B06244DB0A48);
		}

		static ::UnityEngine::Mesh* BuildQuadMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_BUILDQUADMESH_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnBeginCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ONBEGINCAMERARENDERING_OFFSET))(this, EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::Single EllipsoidShellDistance(::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single FDD731C04EFA84D6, ::System::Single B24C03FCFB476B4A, ::System::Single AF486F25628937A7)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_ELLIPSOIDSHELLDISTANCE_OFFSET))(BCE7ABB9696C7107, FDD731C04EFA84D6, B24C03FCFB476B4A, AF486F25628937A7);
		}

		::System::Void UpdatePlanetWorldData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UPDATEPLANETWORLDDATA_OFFSET))(this);
		}

		::System::Boolean UidStillPresent(::System::UInt32 AADD0D3A1538740E, ::System::Int32 B64F00D7CA30A54D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDPLANETSILHOUETTEMANAGER_UIDSTILLPRESENT_OFFSET))(this, AADD0D3A1538740E, B64F00D7CA30A54D);
		}
	};
}
