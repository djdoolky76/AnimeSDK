#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/SpawnPointMaskRegion.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHNGOIEBJKK;
class BMLGEKBKEIG;
class OGDLBCAIJGP;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class MonoCurveMoveObject; }
namespace MoleMole { class MonoDestructionObject; }
namespace MoleMole { class MonoEntity; }
namespace MoleMole { class MonoEntityModelModifier; }
namespace MoleMole { class MonoInterestPoint; }
namespace MoleMole { class MonoMainCityObject; }
namespace MoleMole { class MonoPartySceneObject; }
namespace MoleMole { class MonoSceneFindWayObject; }
namespace MoleMole { class MonoSceneMoveObject; }
namespace MoleMole { class MonoSceneToFindObject; }
namespace MoleMole { class MonoSimpleRigidbodyObject; }
namespace MoleMole { class MonoSpawnMonsterConfig; }
namespace MoleMole { class MonoSpawnPoint; }
namespace MoleMole { class MonoSpawnPointMaskRegion; }
namespace MoleMole { class MonoStageCameraConfig; }
namespace MoleMole { class MonoStageEnv_DNEEAOHALID; }
namespace MoleMole { class MonoTerrainZone3D; }
namespace MoleMole { class MonoTerrainZoneVoxel; }
namespace MoleMole { class MonoVehicleObject; }
namespace MoleMole { class MonoWayPath; }
namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::SceneMark { class DoorMark; }
namespace MoleMole::SceneMark { class MonoSceneMarkRoot; }
namespace MoleMole::SceneMark { class SceneMarkNode; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOSTAGEENV_ABHNFEPDOME_OFFSET UNITYSDK_OFFSET(0x1480E2D0)
#define MOLEMOLE_MONOSTAGEENV_AHCAKGNFFHG_OFFSET UNITYSDK_OFFSET(0x1480E2C0)
#define MOLEMOLE_MONOSTAGEENV_AWAKE_OFFSET UNITYSDK_OFFSET(0x14807370)
#define MOLEMOLE_MONOSTAGEENV_BJLOBNPOCFE_OFFSET UNITYSDK_OFFSET(0x148079C0)
#define MOLEMOLE_MONOSTAGEENV_BUILDSTAGEENV_OFFSET UNITYSDK_OFFSET(0x14807440)
#define MOLEMOLE_MONOSTAGEENV_CLEAR_OFFSET UNITYSDK_OFFSET(0x1480C640)
#define MOLEMOLE_MONOSTAGEENV_COAHEGEAMHN_OFFSET UNITYSDK_OFFSET(0x14807B40)
#define MOLEMOLE_MONOSTAGEENV_CREATEDYNAMICSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x1480CCF0)
#define MOLEMOLE_MONOSTAGEENV_CREATESPAWNPOINTMASKREGION_OFFSET UNITYSDK_OFFSET(0x1480D750)
#define MOLEMOLE_MONOSTAGEENV_DHCGEEIJFNG_OFFSET UNITYSDK_OFFSET(0x1480BEA0)
#define MOLEMOLE_MONOSTAGEENV_EONAGLMIAAC_OFFSET UNITYSDK_OFFSET(0x148097B0)
#define MOLEMOLE_MONOSTAGEENV_FCNEBBCNJDE_OFFSET UNITYSDK_OFFSET(0x1480E2E0)
#define MOLEMOLE_MONOSTAGEENV_FINDMARKNODEBYSHORTNAME_OFFSET UNITYSDK_OFFSET(0x1480B3D0)
#define MOLEMOLE_MONOSTAGEENV_GETALLCURVEMOVEOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806A40)
#define MOLEMOLE_MONOSTAGEENV_GETALLCURVYSPLINE_OFFSET UNITYSDK_OFFSET(0x1480B270)
#define MOLEMOLE_MONOSTAGEENV_GETALLDESTRUCTIONOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806A00)
#define MOLEMOLE_MONOSTAGEENV_GETALLINTERESTPOINTS_OFFSET UNITYSDK_OFFSET(0x148067E0)
#define MOLEMOLE_MONOSTAGEENV_GETALLMAINCITYSCENEOBJECTS_OFFSET UNITYSDK_OFFSET(0x148069C0)
#define MOLEMOLE_MONOSTAGEENV_GETALLPARTYSCENEOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806B10)
#define MOLEMOLE_MONOSTAGEENV_GETALLSCENEFINDWAYOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806AC0)
#define MOLEMOLE_MONOSTAGEENV_GETALLSCENEMOVEOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806940)
#define MOLEMOLE_MONOSTAGEENV_GETALLSCENEOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806900)
#define MOLEMOLE_MONOSTAGEENV_GETALLSIMPLERIGIDBODYOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806A80)
#define MOLEMOLE_MONOSTAGEENV_GETALLSTAGEDOORS_OFFSET UNITYSDK_OFFSET(0x1480B380)
#define MOLEMOLE_MONOSTAGEENV_GETALLVEHICLEOBJECTS_OFFSET UNITYSDK_OFFSET(0x14806980)
#define MOLEMOLE_MONOSTAGEENV_GETALLWAYPATHSNOALLOC_OFFSET UNITYSDK_OFFSET(0x1480AE90)
#define MOLEMOLE_MONOSTAGEENV_GETCOLLIDEREVENTDISPATCHER_OFFSET UNITYSDK_OFFSET(0x1480A7C0)
#define MOLEMOLE_MONOSTAGEENV_GETCURVYSPLINE_OFFSET UNITYSDK_OFFSET(0x1480B190)
#define MOLEMOLE_MONOSTAGEENV_GETDOOR_OFFSET UNITYSDK_OFFSET(0x1480B2C0)
#define MOLEMOLE_MONOSTAGEENV_GETDYNAMICOBJECT_OFFSET UNITYSDK_OFFSET(0x1480B000)
#define MOLEMOLE_MONOSTAGEENV_GETENTITYMODELMODIFIERBYSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x1480C5E0)
#define MOLEMOLE_MONOSTAGEENV_GETRANDOMSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x1480A9B0)
#define MOLEMOLE_MONOSTAGEENV_GETSPAWNMONSTERCONFIGBYSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x1480C070)
#define MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINTGROUPLIST_OFFSET UNITYSDK_OFFSET(0x1480B760)
#define MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINTMASKREGION_OFFSET UNITYSDK_OFFSET(0x1480DD90)
#define MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x1480C6B0)
#define MOLEMOLE_MONOSTAGEENV_GETVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x14806820)
#define MOLEMOLE_MONOSTAGEENV_GETWAYENTITYLIST_OFFSET UNITYSDK_OFFSET(0x1480D660)
#define MOLEMOLE_MONOSTAGEENV_GETWAYPATH_OFFSET UNITYSDK_OFFSET(0x1480ADA0)
#define MOLEMOLE_MONOSTAGEENV_GET_DYNAMICOBJECTMANAGER_OFFSET UNITYSDK_OFFSET(0x148067B0)
#define MOLEMOLE_MONOSTAGEENV_GET_EVNDESIGNGO_OFFSET UNITYSDK_OFFSET(0x148067A0)
#define MOLEMOLE_MONOSTAGEENV_GET_MONOSTAGECAMERACONFIG_OFFSET UNITYSDK_OFFSET(0x148067D0)
#define MOLEMOLE_MONOSTAGEENV_GET_SPAWNPOINTMASKREGIONS_OFFSET UNITYSDK_OFFSET(0x1480D740)
#define MOLEMOLE_MONOSTAGEENV_GET_SPAWNPOINTS_OFFSET UNITYSDK_OFFSET(0x1480C6A0)
#define MOLEMOLE_MONOSTAGEENV_GET_STAGEPREHITBOUNDS_OFFSET UNITYSDK_OFFSET(0x148067C0)
#define MOLEMOLE_MONOSTAGEENV_GET_TERRAINVOXEL_OFFSET UNITYSDK_OFFSET(0x14806CF0)
#define MOLEMOLE_MONOSTAGEENV_GET_TERRAINZONE_OFFSET UNITYSDK_OFFSET(0x14806B60)
#define MOLEMOLE_MONOSTAGEENV_GIEMJGLAHOH_OFFSET UNITYSDK_OFFSET(0x148092D0)
#define MOLEMOLE_MONOSTAGEENV_IJPCGFNIEOE_OFFSET UNITYSDK_OFFSET(0x14809930)
#define MOLEMOLE_MONOSTAGEENV_INITSPAWNPOINTMASKREGIONS_OFFSET UNITYSDK_OFFSET(0x14809EE0)
#define MOLEMOLE_MONOSTAGEENV_JEIIHEFFOHI_OFFSET UNITYSDK_OFFSET(0x1480A390)
#define MOLEMOLE_MONOSTAGEENV_JEJCACLBEEE_OFFSET UNITYSDK_OFFSET(0x1480C0D0)
#define MOLEMOLE_MONOSTAGEENV_JLCDEOLIFPA_OFFSET UNITYSDK_OFFSET(0x14807E30)
#define MOLEMOLE_MONOSTAGEENV_MGMMGBJJMAC_OFFSET UNITYSDK_OFFSET(0x1480C810)
#define MOLEMOLE_MONOSTAGEENV_MPNIDMMMLKF_OFFSET UNITYSDK_OFFSET(0x14808D80)
#define MOLEMOLE_MONOSTAGEENV_OFPMCAMMDDI_OFFSET UNITYSDK_OFFSET(0x14809D30)
#define MOLEMOLE_MONOSTAGEENV_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1480B510)
#define MOLEMOLE_MONOSTAGEENV_ONENABLE_OFFSET UNITYSDK_OFFSET(0x148073B0)
#define MOLEMOLE_MONOSTAGEENV_PICFHBDHDPA_OFFSET UNITYSDK_OFFSET(0x1480E640)
#define MOLEMOLE_MONOSTAGEENV_PMNDJJDOLAO_OFFSET UNITYSDK_OFFSET(0x14808080)
#define MOLEMOLE_MONOSTAGEENV_QUERYALLSPAWNPOINTBYPREFIX_OFFSET UNITYSDK_OFFSET(0x1480C920)
#define MOLEMOLE_MONOSTAGEENV_REBUILDSPAWNPOINTS_OFFSET UNITYSDK_OFFSET(0x1480A6B0)
#define MOLEMOLE_MONOSTAGEENV_REGISTERSPAWNPOINTENTITY_OFFSET UNITYSDK_OFFSET(0x1480D330)
#define MOLEMOLE_MONOSTAGEENV_REGISTERTERRAINVOXEL_OFFSET UNITYSDK_OFFSET(0x14807030)
#define MOLEMOLE_MONOSTAGEENV_RESETDYNAMICOBJECTLAYER_OFFSET UNITYSDK_OFFSET(0x1480B120)
#define MOLEMOLE_MONOSTAGEENV_SETDYNAMICOBJECTLAYERACTIVE_OFFSET UNITYSDK_OFFSET(0x1480B0B0)
#define MOLEMOLE_MONOSTAGEENV_UNREGISTERTERRAINVOXEL_OFFSET UNITYSDK_OFFSET(0x148071E0)
#define MOLEMOLE_MONOSTAGEENV_UPDATE_OFFSET UNITYSDK_OFFSET(0x1480B430)
#define MOLEMOLE_MONOSTAGEENV__CCTOR_OFFSET UNITYSDK_OFFSET(0x1480E220)
#define MOLEMOLE_MONOSTAGEENV__CTOR_OFFSET UNITYSDK_OFFSET(0x1480DE70)

namespace MoleMole
{
	inline static constexpr unsigned int MonoStageEnv_TypeDefinitionIndex = 45950;

	class MonoStageEnv : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>** StaticGet_NAECAHIJOCJ()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>**)Il2CppClass::FromTypeDefinitionIndex(MonoStageEnv_TypeDefinitionIndex)->GetStaticField(0x48F80);
		}
		static ::MoleMole::MonoStageEnv** StaticGet_S_AdditiveStageEnv()
		{
			return (::MoleMole::MonoStageEnv**)Il2CppClass::FromTypeDefinitionIndex(MonoStageEnv_TypeDefinitionIndex)->GetStaticField(0x48F88);
		}
		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_IMGPHLOEODP()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(MonoStageEnv_TypeDefinitionIndex)->GetStaticField(0x48F90);
		}
		::System::Boolean IsAdditiveEnv; // 0x18
		::System::Byte _padding0[0x7];
		::MoleMole::SceneMark::MonoSceneMarkRoot* NMIOLFNIDPF; // 0x20
		::Il2CppArray<::System::String*>* EBLFHAJPCLG; // 0x28
		::Il2CppArray<::MoleMole::MonoSpawnPoint*>* KPMHDMFIJAH; // 0x30
		::Il2CppArray<::MoleMole::Battle::ColliderEventDispatcher*>* CKGMKDFABHJ; // 0x38
		::Il2CppArray<::MoleMole::MonoInterestPoint*>* IMDBHHFFAGN; // 0x40
		::Il2CppArray<::MoleMole::MonoEntity*>* EGJEBHHGAFE; // 0x48
		::Il2CppArray<::MoleMole::MonoMainCityObject*>* DLKLFBEILPI; // 0x50
		::Il2CppArray<::MoleMole::MonoDestructionObject*>* IAJDNAJPMDO; // 0x58
		::Il2CppArray<::MoleMole::MonoCurveMoveObject*>* GEHAMDKGKHA; // 0x60
		::Il2CppArray<::MoleMole::MonoSimpleRigidbodyObject*>* OEPBEIJHOEM; // 0x68
		::Il2CppArray<::MoleMole::MonoSceneMoveObject*>* MBEINGMPAIL; // 0x70
		::Il2CppArray<::MoleMole::MonoVehicleObject*>* HJCJBACKOMF; // 0x78
		::Il2CppArray<::MoleMole::MonoSceneFindWayObject*>* OJFPIKOIGHE; // 0x80
		::Il2CppArray<::MoleMole::MonoPartySceneObject*>* OJHMIMMNAPM; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Cinemachine::CinemachineVirtualCamera*>* MNDKCMLPPDA; // 0x90
		::Il2CppArray<::BMLGEKBKEIG*>* BEKNPNCMMDJ; // 0x98
		::Il2CppArray<::System::String*>* NOAKOBEBPJN; // 0xA0
		::MoleMole::MonoStageCameraConfig* BLFJFCCFFNJ; // 0xA8
		::UnityEngine::GameObject* GBMIIHOHCAC; // 0xB0
		::UnityEngine::GameObject* SpecialEnvInst; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoWayPath*>* AAMDJECKCBG; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>*>* KMKBCLFLKGJ; // 0xC8
		::OGDLBCAIJGP* _GOHLKMOMABO_k__BackingField; // 0xD0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::FluffyUnderware::Curvy::CurvySpline*>* EGIBCGBALGN; // 0xD8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* IFMPLGGBFGH; // 0xE0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* MDAPEGLLDMA; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* CMDJAKGEGMK; // 0xF0
		::System::Boolean NJAGFECPJIA; // 0xF8
		::System::Byte _padding1[0x7];
		::MoleMole::MonoTerrainZone3D* HAKDNKCKJHF; // 0x100
		::System::Int32 DLCKCJCCNJG; // 0x108
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::MoleMole::MonoTerrainZoneVoxel*>* CPJNKHPIJGJ; // 0x110
		::MoleMole::MonoTerrainZoneVoxel* BBCDOFMJGKM; // 0x118
		::System::Boolean CGHDFEGLJGC; // 0x120
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoSpawnPoint*>* CMNAOICFOGP; // 0x128
		::UnityEngine::GameObject* OPPCDOFNKLF; // 0x130
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* AKNKAHKHNKB; // 0x138
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MonoSceneToFindObject*>*>* sceneToFindObjectMap; // 0x140
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*>* _CGPEKGPAPLG_k__BackingField; // 0x148
		::UnityEngine::Transform* BKNOFCPPENB; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV__CCTOR_OFFSET))();
		}

		::UnityEngine::GameObject* get_EvnDesignGo()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_EVNDESIGNGO_OFFSET))(this);
		}

		::OGDLBCAIJGP* get_dynamicObjectManager()
		{
			return ((::OGDLBCAIJGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_DYNAMICOBJECTMANAGER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* get_StagePreHitBounds()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Bounds>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_STAGEPREHITBOUNDS_OFFSET))(this);
		}

		::MoleMole::MonoStageCameraConfig* get_monoStageCameraConfig()
		{
			return ((::MoleMole::MonoStageCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_MONOSTAGECAMERACONFIG_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoInterestPoint*>* GetAllInterestPoints()
		{
			return ((::Il2CppArray<::MoleMole::MonoInterestPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLINTERESTPOINTS_OFFSET))(this);
		}

		::Cinemachine::CinemachineVirtualCamera* GetVirtualCamera(::System::String* LPCGOFLANME)
		{
			return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETVIRTUALCAMERA_OFFSET))(this, LPCGOFLANME);
		}

		::Il2CppArray<::MoleMole::MonoEntity*>* GetAllSceneObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLSCENEOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoSceneMoveObject*>* GetAllSceneMoveObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoSceneMoveObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLSCENEMOVEOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoVehicleObject*>* GetAllVehicleObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoVehicleObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLVEHICLEOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoMainCityObject*>* GetAllMainCitySceneObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoMainCityObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLMAINCITYSCENEOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoDestructionObject*>* GetAllDestructionObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoDestructionObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLDESTRUCTIONOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoCurveMoveObject*>* GetAllCurveMoveObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoCurveMoveObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLCURVEMOVEOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoSimpleRigidbodyObject*>* GetAllSimpleRigidbodyObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoSimpleRigidbodyObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLSIMPLERIGIDBODYOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoSceneFindWayObject*>* GetAllSceneFindWayObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoSceneFindWayObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLSCENEFINDWAYOBJECTS_OFFSET))(this);
		}

		::Il2CppArray<::MoleMole::MonoPartySceneObject*>* GetAllPartySceneObjects()
		{
			return ((::Il2CppArray<::MoleMole::MonoPartySceneObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLPARTYSCENEOBJECTS_OFFSET))(this);
		}

		::MoleMole::MonoTerrainZone3D* get_TerrainZone()
		{
			return ((::MoleMole::MonoTerrainZone3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_TERRAINZONE_OFFSET))(this);
		}

		::MoleMole::MonoTerrainZoneVoxel* get_TerrainVoxel()
		{
			return ((::MoleMole::MonoTerrainZoneVoxel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_TERRAINVOXEL_OFFSET))(this);
		}

		::System::Void RegisterTerrainVoxel(::MoleMole::MonoTerrainZoneVoxel* OGLPOGNHINB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTerrainZoneVoxel*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_REGISTERTERRAINVOXEL_OFFSET))(this, OGLPOGNHINB);
		}

		::System::Void UnregisterTerrainVoxel(::MoleMole::MonoTerrainZoneVoxel* OGLPOGNHINB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTerrainZoneVoxel*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_UNREGISTERTERRAINVOXEL_OFFSET))(this, OGLPOGNHINB);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_ONENABLE_OFFSET))(this);
		}

		::System::Void BuildStageEnv(::UnityEngine::GameObject* BEDOJCNLMAD, ::System::Boolean KHACMMEGJGI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_BUILDSTAGEENV_OFFSET))(this, BEDOJCNLMAD, KHACMMEGJGI);
		}

		::System::Void RebuildSpawnPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_REBUILDSPAWNPOINTS_OFFSET))(this);
		}

		::MoleMole::Battle::ColliderEventDispatcher* GetColliderEventDispatcher(::System::String* NEMKIJAJPDC)
		{
			return ((::MoleMole::Battle::ColliderEventDispatcher*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETCOLLIDEREVENTDISPATCHER_OFFSET))(this, NEMKIJAJPDC);
		}

		::MoleMole::MonoSpawnPoint* GetRandomSpawnPoint(::System::String* AHACOFHLAOL)
		{
			return ((::MoleMole::MonoSpawnPoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETRANDOMSPAWNPOINT_OFFSET))(this, AHACOFHLAOL);
		}

		::MoleMole::MonoWayPath* GetWayPath(::System::String* HCNPNGCBLJB)
		{
			return ((::MoleMole::MonoWayPath*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETWAYPATH_OFFSET))(this, HCNPNGCBLJB);
		}

		::System::Void GetAllWayPathsNoAlloc(::System::Collections::Generic::List_1<::MoleMole::MonoWayPath*>*& HPBLKHEDAMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::MonoWayPath*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLWAYPATHSNOALLOC_OFFSET))(this, HPBLKHEDAMN);
		}

		::BHNGOIEBJKK* GetDynamicObject(::System::String* GJAIDBBKNBF)
		{
			return ((::BHNGOIEBJKK*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETDYNAMICOBJECT_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void SetDynamicObjectLayerActive(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_SETDYNAMICOBJECTLAYERACTIVE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ResetDynamicObjectLayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_RESETDYNAMICOBJECTLAYER_OFFSET))(this);
		}

		::FluffyUnderware::Curvy::CurvySpline* GetCurvySpline(::System::String* GJAIDBBKNBF)
		{
			return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETCURVYSPLINE_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::FluffyUnderware::Curvy::CurvySpline*>* GetAllCurvySpline()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLCURVYSPLINE_OFFSET))(this);
		}

		::BMLGEKBKEIG* GetDoor(::System::String* NEMKIJAJPDC)
		{
			return ((::BMLGEKBKEIG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETDOOR_OFFSET))(this, NEMKIJAJPDC);
		}

		::Il2CppArray<::BMLGEKBKEIG*>* GetAllStageDoors()
		{
			return ((::Il2CppArray<::BMLGEKBKEIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETALLSTAGEDOORS_OFFSET))(this);
		}

		::MoleMole::SceneMark::SceneMarkNode* FindMarkNodeByShortName(::System::String* NEMKIJAJPDC)
		{
			return ((::MoleMole::SceneMark::SceneMarkNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_FINDMARKNODEBYSHORTNAME_OFFSET))(this, NEMKIJAJPDC);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_ONDESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetSpawnPointGroupList(::System::String* GEAGGDGINLP, ::System::Boolean MLABGAMMKFF)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINTGROUPLIST_OFFSET))(this, GEAGGDGINLP, MLABGAMMKFF);
		}

		::MoleMole::MonoSpawnMonsterConfig* GetSpawnMonsterConfigBySpawnPoint(::System::String* GEAGGDGINLP)
		{
			return ((::MoleMole::MonoSpawnMonsterConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETSPAWNMONSTERCONFIGBYSPAWNPOINT_OFFSET))(this, GEAGGDGINLP);
		}

		::MoleMole::MonoEntityModelModifier* GetEntityModelModifierBySpawnPoint(::System::String* GEAGGDGINLP)
		{
			return ((::MoleMole::MonoEntityModelModifier*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETENTITYMODELMODIFIERBYSPAWNPOINT_OFFSET))(this, GEAGGDGINLP);
		}

		::System::Void Clear(::System::Boolean FDPLHEJHMCJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_CLEAR_OFFSET))(this, FDPLHEJHMCJ);
		}

		::Il2CppArray<::MoleMole::MonoSpawnPoint*>* get_spawnPoints()
		{
			return ((::Il2CppArray<::MoleMole::MonoSpawnPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_SPAWNPOINTS_OFFSET))(this);
		}

		::MoleMole::MonoSpawnPoint* GetSpawnPoint(::System::String* GEAGGDGINLP, ::System::Boolean MNLPJGIHDKK)
		{
			return ((::MoleMole::MonoSpawnPoint*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINT_OFFSET))(this, GEAGGDGINLP, MNLPJGIHDKK);
		}

		::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>* QueryAllSpawnPointByPrefix(::System::String* AHACOFHLAOL)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_QUERYALLSPAWNPOINTBYPREFIX_OFFSET))(this, AHACOFHLAOL);
		}

		::System::Boolean CreateDynamicSpawnPoint(::System::String* ONCFKPNKLDB, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 IIJILLBLPPG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_CREATEDYNAMICSPAWNPOINT_OFFSET))(this, ONCFKPNKLDB, FAMHCMKDHNF, IIJILLBLPPG);
		}

		::System::Void RegisterSpawnPointEntity(::System::Int32 ICKILBJBMBI, ::MoleMole::EntityHandle BKPCDAMPGJF, ::MoleMole::MonoSceneToFindObject* GFFKIHIBLBE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle, ::MoleMole::MonoSceneToFindObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_REGISTERSPAWNPOINTENTITY_OFFSET))(this, ICKILBJBMBI, BKPCDAMPGJF, GFFKIHIBLBE);
		}

		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* GetWayEntityList(::System::Int32 ICKILBJBMBI)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETWAYENTITYLIST_OFFSET))(this, ICKILBJBMBI);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*>* get_SpawnPointMaskRegions()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GET_SPAWNPOINTMASKREGIONS_OFFSET))(this);
		}

		::System::Void InitSpawnPointMaskRegions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_INITSPAWNPOINTMASKREGIONS_OFFSET))(this);
		}

		::System::Void CreateSpawnPointMaskRegion(::System::String* LOFDDLEGHFI, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::MoleMole::SpawnPointMaskRegion GHIEMMEOEMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::SpawnPointMaskRegion))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_CREATESPAWNPOINTMASKREGION_OFFSET))(this, LOFDDLEGHFI, FAMHCMKDHNF, GPFCLIJHAMB, GHIEMMEOEMG);
		}

		::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>* GetSpawnPointMaskRegion(::System::String* LOFDDLEGHFI)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GETSPAWNPOINTMASKREGION_OFFSET))(this, LOFDDLEGHFI);
		}

		::System::Void AHCAKGNFFHG(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPointMaskRegion*>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_AHCAKGNFFHG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ABHNFEPDOME(::OGDLBCAIJGP* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::OGDLBCAIJGP*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_ABHNFEPDOME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void MPNIDMMMLKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_MPNIDMMMLKF_OFFSET))(this);
		}

		::System::Void BJLOBNPOCFE(::Il2CppArray<::MoleMole::MonoSpawnPoint*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::MonoSpawnPoint*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_BJLOBNPOCFE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void COAHEGEAMHN(::UnityEngine::GameObject* FLMBHOFPEPN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_COAHEGEAMHN_OFFSET))(this, FLMBHOFPEPN);
		}

		::UnityEngine::Transform* DHCGEEIJFNG(::System::String* NNLNHGOGFLA)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_DHCGEEIJFNG_OFFSET))(this, NNLNHGOGFLA);
		}

		::System::Void EONAGLMIAAC(::UnityEngine::GameObject* ONLMKMGJNNL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_EONAGLMIAAC_OFFSET))(this, ONLMKMGJNNL);
		}

		::System::Void PICFHBDHDPA(::BMLGEKBKEIG* GPOKDNAIHNO, ::MoleMole::SceneMark::DoorMark* OIJPMKKBKBB)
		{
			return ((::System::Void(*)(::PVOID, ::BMLGEKBKEIG*, ::MoleMole::SceneMark::DoorMark*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_PICFHBDHDPA_OFFSET))(this, GPOKDNAIHNO, OIJPMKKBKBB);
		}

		::System::Void GIEMJGLAHOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_GIEMJGLAHOH_OFFSET))(this);
		}

		::System::Void OFPMCAMMDDI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_OFPMCAMMDDI_OFFSET))(this);
		}

		::System::Void JEIIHEFFOHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_JEIIHEFFOHI_OFFSET))(this);
		}

		::System::Void IJPCGFNIEOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_IJPCGFNIEOE_OFFSET))(this);
		}

		::System::Void PMNDJJDOLAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_PMNDJJDOLAO_OFFSET))(this);
		}

		::System::Void JLCDEOLIFPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_JLCDEOLIFPA_OFFSET))(this);
		}

		::MoleMole::MonoStageEnv_DNEEAOHALID* JEJCACLBEEE(::System::String* GEAGGDGINLP)
		{
			return ((::MoleMole::MonoStageEnv_DNEEAOHALID*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_JEJCACLBEEE_OFFSET))(this, GEAGGDGINLP);
		}

		::System::Void FCNEBBCNJDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_FCNEBBCNJDE_OFFSET))(this);
		}

		::System::Int32 MGMMGBJJMAC(::System::String* HKHNLIMDKJA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_MGMMGBJJMAC_OFFSET))(this, HKHNLIMDKJA);
		}
	};
}
