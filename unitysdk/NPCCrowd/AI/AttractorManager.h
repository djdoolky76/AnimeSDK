#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/NPCCrowd/AI/AttractorCommonConfig.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphCommand.h"
#include "unitysdk/NPCCrowd/Ability/NPCAttractorInteractState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/NPCCrowd/AI/AttractorDefinition.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAttractorControlFragment.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCJGEEGPFAC;
class FLCLFCDLKIL;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd { class NPCIDGeneratorInt; }
namespace NPCCrowd::AI { class AllAttractorsConfigAssetSO; }
namespace NPCCrowd::AI { class AttractorConfigAssetSO; }
namespace NPCCrowd::AI { class AttractorInstance; }
namespace NPCCrowd::AI { class AttractorRuntime; }
namespace NPCCrowd::AI { class AttractorSlotRuntime; }
namespace NPCCrowd::AI { class AttractorTemplate; }
namespace NPCCrowd::AI { class AttractorTemplateAssetSO; }
namespace NPCCrowd::AI { class CrowdConditionBase; }
namespace NPCCrowd::Ability { class NPCAbility; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_ATTRACTORMANAGER_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xFBEB1E0)
#define NPCCROWD_AI_ATTRACTORMANAGER_CLAIMATTRACTORSLOT_1_OFFSET UNITYSDK_OFFSET(0xFBEB840)
#define NPCCROWD_AI_ATTRACTORMANAGER_CLAIMATTRACTORSLOT_OFFSET UNITYSDK_OFFSET(0xFBE9F90)
#define NPCCROWD_AI_ATTRACTORMANAGER_CLEARATTRACTED_OFFSET UNITYSDK_OFFSET(0xFBEC3F0)
#define NPCCROWD_AI_ATTRACTORMANAGER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xFBE4530)
#define NPCCROWD_AI_ATTRACTORMANAGER_CREATECROWDENTITYWITHATTRACTOR_OFFSET UNITYSDK_OFFSET(0xFBE8AC0)
#define NPCCROWD_AI_ATTRACTORMANAGER_DEBUGSETALLATTRACTORCONDITIONIGNORE_OFFSET UNITYSDK_OFFSET(0xFBEC680)
#define NPCCROWD_AI_ATTRACTORMANAGER_DELAYREFRESHALLCONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE79D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_DELAYREFRESHSERVERATTRACTORCONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE7CA0)
#define NPCCROWD_AI_ATTRACTORMANAGER_DELAYSETATTRACTORENABLE_OFFSET UNITYSDK_OFFSET(0xFBEB7D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_DISABLEENTITYATTRACT_OFFSET UNITYSDK_OFFSET(0xFBE8700)
#define NPCCROWD_AI_ATTRACTORMANAGER_DYNAMICREGISTERATTRACTOR_1_OFFSET UNITYSDK_OFFSET(0xFBEA6F0)
#define NPCCROWD_AI_ATTRACTORMANAGER_DYNAMICREGISTERATTRACTOR_OFFSET UNITYSDK_OFFSET(0xFBEA450)
#define NPCCROWD_AI_ATTRACTORMANAGER_ENQUEUEGRAPHCOMMAND_OFFSET UNITYSDK_OFFSET(0xFBE2FB0)
#define NPCCROWD_AI_ATTRACTORMANAGER_FORCEATTRACTORSPAWNENTITY_OFFSET UNITYSDK_OFFSET(0xFBEBEF0)
#define NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTENTITY_1_OFFSET UNITYSDK_OFFSET(0xFBEBCE0)
#define NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTENTITY_OFFSET UNITYSDK_OFFSET(0xFBE3DF0)
#define NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTSLOTENTITY_1_OFFSET UNITYSDK_OFFSET(0xFBEBBE0)
#define NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTSLOTENTITY_OFFSET UNITYSDK_OFFSET(0xFBE9CE0)
#define NPCCROWD_AI_ATTRACTORMANAGER_GETATTRACTORRUNTIME_OFFSET UNITYSDK_OFFSET(0xFBE35C0)
#define NPCCROWD_AI_ATTRACTORMANAGER_GETINSTANCESECTIONID_OFFSET UNITYSDK_OFFSET(0xFBE3AC0)
#define NPCCROWD_AI_ATTRACTORMANAGER_GET_NEEDREFRESHCONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE36D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_GET_OFFSET UNITYSDK_OFFSET(0xFBE36E0)
#define NPCCROWD_AI_ATTRACTORMANAGER_HANDLEMAINCITYOBJECTAREA_OFFSET UNITYSDK_OFFSET(0xFBEC490)
#define NPCCROWD_AI_ATTRACTORMANAGER_HANDLESERVERDATA_OFFSET UNITYSDK_OFFSET(0xFBE3B20)
#define NPCCROWD_AI_ATTRACTORMANAGER_INITHANDLECONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE5BA0)
#define NPCCROWD_AI_ATTRACTORMANAGER_INITLINANDCLUSTER_OFFSET UNITYSDK_OFFSET(0xFBE52D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_INITNEARESTDATA_1_OFFSET UNITYSDK_OFFSET(0xFBE74E0)
#define NPCCROWD_AI_ATTRACTORMANAGER_INITNEARESTDATA_OFFSET UNITYSDK_OFFSET(0xFBE64A0)
#define NPCCROWD_AI_ATTRACTORMANAGER_INITRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xFBE4DA0)
#define NPCCROWD_AI_ATTRACTORMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xFBE3800)
#define NPCCROWD_AI_ATTRACTORMANAGER_LOADCURSECTIONDATA_OFFSET UNITYSDK_OFFSET(0xFBE49E0)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONATTRACTORSPAWNEDENTITYLOADED_OFFSET UNITYSDK_OFFSET(0xFBE97B0)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFBE3F20)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONENTITYDESTROY_OFFSET UNITYSDK_OFFSET(0xFBEC1B0)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONREFRESHDATABIGSCENE_OFFSET UNITYSDK_OFFSET(0xFBE4220)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONREFRESHDATA_OFFSET UNITYSDK_OFFSET(0xFBE6DF0)
#define NPCCROWD_AI_ATTRACTORMANAGER_ONSETATTRACTORENABLE_OFFSET UNITYSDK_OFFSET(0xFBEB3C0)
#define NPCCROWD_AI_ATTRACTORMANAGER_POSTREFRESHDATABIGSCENE_OFFSET UNITYSDK_OFFSET(0xFBE6450)
#define NPCCROWD_AI_ATTRACTORMANAGER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0xFBE30D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_REFRESHALLCONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE7980)
#define NPCCROWD_AI_ATTRACTORMANAGER_REFRESHSERVERATTRACTORCONFLICT_OFFSET UNITYSDK_OFFSET(0xFBE3D80)
#define NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTORCONFIG_OFFSET UNITYSDK_OFFSET(0xFBE3A30)
#define NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_1_OFFSET UNITYSDK_OFFSET(0xFBEADA0)
#define NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_2_OFFSET UNITYSDK_OFFSET(0xFBE7070)
#define NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_OFFSET UNITYSDK_OFFSET(0xFBEABB0)
#define NPCCROWD_AI_ATTRACTORMANAGER_SETATTRACTORENABLE_OFFSET UNITYSDK_OFFSET(0xFBE5A60)
#define NPCCROWD_AI_ATTRACTORMANAGER_SETATTRACTORINITENABLE_OFFSET UNITYSDK_OFFSET(0xFBEB690)
#define NPCCROWD_AI_ATTRACTORMANAGER_SETENTITYBEATTRACTED_OFFSET UNITYSDK_OFFSET(0xFBEBDE0)
#define NPCCROWD_AI_ATTRACTORMANAGER_SETENTITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFBE88D0)
#define NPCCROWD_AI_ATTRACTORMANAGER_SPAWNDEFAULTNPC_1_OFFSET UNITYSDK_OFFSET(0xFBE7790)
#define NPCCROWD_AI_ATTRACTORMANAGER_SPAWNDEFAULTNPC_OFFSET UNITYSDK_OFFSET(0xFBE6AD0)
#define NPCCROWD_AI_ATTRACTORMANAGER_TRYSELECTATTRACTORSLOT_1_OFFSET UNITYSDK_OFFSET(0xFBEBAD0)
#define NPCCROWD_AI_ATTRACTORMANAGER_TRYSELECTATTRACTORSLOT_OFFSET UNITYSDK_OFFSET(0xFBEB910)
#define NPCCROWD_AI_ATTRACTORMANAGER_UNREGISTERATTRACTOR_OFFSET UNITYSDK_OFFSET(0xFBEA100)
#define NPCCROWD_AI_ATTRACTORMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xFBECF70)
#define NPCCROWD_AI_ATTRACTORMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xFBEC870)
#define NPCCROWD_AI_ATTRACTORMANAGER__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_2_OFFSET UNITYSDK_OFFSET(0xFBED040)
#define NPCCROWD_AI_ATTRACTORMANAGER__LOADCURSECTIONDATA_B__41_0_OFFSET UNITYSDK_OFFSET(0xFBECFC0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorManager_TypeDefinitionIndex = 59638;

	class AttractorManager : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_AttractorConfigAssetSOPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager_TypeDefinitionIndex)->GetStaticField(0x52860);
		}
		static ::System::String** StaticGet_AttractorTemplateConfigAssetSOPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager_TypeDefinitionIndex)->GetStaticField(0x52868);
		}
		::NPCCrowd::AI::AttractorTemplateAssetSO* _templateConfig; // 0x10
		::Foundation::AssetRequestHandle _templateHandle; // 0x18
		::NPCCrowd::NPCIDGeneratorInt* IDGen; // 0x38
		::NPCCrowd::AI::AllAttractorsConfigAssetSO* _baseConfig; // 0x40
		::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorInstance*>* curInstances; // 0x48
		::System::Collections::Generic::List_1<::System::Int32>* serverConflictResult; // 0x50
		::System::Collections::Generic::List_1<::System::Int32>* attractorHandler; // 0x58
		::Foundation::AssetRequestHandle _baseHandle; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* curMainCityObjectAreaList; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NPCCrowd::AI::AttractorTemplate*>* attractorConfigs; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* linkValidDict; // 0x90
		::System::Collections::Generic::List_1<::System::Int32>* defaultMainAttractorHandler; // 0x98
		::System::Collections::Generic::List_1<::System::Int32>* debugIgnoreConditionList; // 0xA0
		::Foundation::AssetRequestHandle _configHandle; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>* entityBeAttracted; // 0xC8
		::System::Collections::Generic::List_1<::System::Int32>* serverAttractorHandlers; // 0xD0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* delayEnableDict; // 0xD8
		::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorGraphCommand>* _graphCommands; // 0xE0
		::NPCCrowd::AI::AttractorConfigAssetSO* _attractorConfig; // 0xE8
		::System::Object* _graphCommandLock; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::Int32, ::NPCCrowd::AI::AttractorRuntime*>>* entityBeAttractedSpawn; // 0xF8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NPCCrowd::AI::AttractorRuntime*>* attractorRuntimes; // 0x100
		::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorGraphCommand>* _executingGraphCommands; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* attractorIns2NearestPathData; // 0x110
		::System::Boolean delayRefreshServerConflict; // 0x118
		::System::Boolean delayRefreshConflict; // 0x119
		::System::Byte _padding0[0x2];
		::NPCCrowd::AI::AttractorCommonConfig CommonConfig; // 0x11C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER__CCTOR_OFFSET))();
		}

		::System::Void EnqueueGraphCommand(::NPCCrowd::AI::AttractorGraphCommand command)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorGraphCommand))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ENQUEUEGRAPHCOMMAND_OFFSET))(this, command);
		}

		::System::Void PreUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_PREUPDATE_OFFSET))(this);
		}

		::System::Boolean get_needRefreshConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_GET_NEEDREFRESHCONFLICT_OFFSET))(this);
		}

		static ::NPCCrowd::AI::AttractorManager* Get()
		{
			return ((::NPCCrowd::AI::AttractorManager*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_GET_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INIT_OFFSET))(this);
		}

		static ::System::Int32 GetInstanceSectionID(::System::Int32 instanceID)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_GETINSTANCESECTIONID_OFFSET))(instanceID);
		}

		static ::System::Void HandleServerData(::FLCLFCDLKIL* attractorData, ::System::Boolean handleTag)
		{
			return ((::System::Void(*)(::FLCLFCDLKIL*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_HANDLESERVERDATA_OFFSET))(attractorData, handleTag);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnRefreshDataBigScene(::System::Int32 sceneID, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONREFRESHDATABIGSCENE_OFFSET))(this, sceneID, enable);
		}

		::System::Void PostRefreshDataBigScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_POSTREFRESHDATABIGSCENE_OFFSET))(this);
		}

		::System::Void OnRefreshData(::System::Int32 sectionID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONREFRESHDATA_OFFSET))(this, sectionID);
		}

		::System::Void LoadCurSectionData(::System::Int32 sectionID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_LOADCURSECTIONDATA_OFFSET))(this, sectionID);
		}

		::System::Void InitRuntimeData(::System::Collections::Generic::List_1<::System::Int32>* allIDs, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* id2Handler)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INITRUNTIMEDATA_OFFSET))(this, allIDs, id2Handler);
		}

		::System::Void InitNearestData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INITNEARESTDATA_OFFSET))(this);
		}

		::System::Void InitNearestData_1(::NPCCrowd::AI::AttractorRuntime* attractorRuntime, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* endPoints, ::System::Collections::Generic::List_1<::System::Int32>* nodes)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorRuntime*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INITNEARESTDATA_1_OFFSET))(this, attractorRuntime, endPoints, nodes);
		}

		::System::Void InitLinAndCluster(::System::Int32 sectionID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INITLINANDCLUSTER_OFFSET))(this, sectionID);
		}

		::System::Void InitHandleConflict(::System::Int32 sectionID, ::System::Collections::Generic::List_1<::System::Int32>* allIDs, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* id2Handler)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_INITHANDLECONFLICT_OFFSET))(this, sectionID, allIDs, id2Handler);
		}

		::System::Void SpawnDefaultNPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SPAWNDEFAULTNPC_OFFSET))(this);
		}

		::System::Void SpawnDefaultNPC_1(::NPCCrowd::AI::AttractorRuntime* attractorRuntime)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SPAWNDEFAULTNPC_1_OFFSET))(this, attractorRuntime);
		}

		::System::Void RefreshAllConflict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REFRESHALLCONFLICT_OFFSET))(this);
		}

		::System::Void DelayRefreshAllConflict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DELAYREFRESHALLCONFLICT_OFFSET))(this);
		}

		::System::Void RefreshServerAttractorConflict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REFRESHSERVERATTRACTORCONFLICT_OFFSET))(this);
		}

		::System::Void DelayRefreshServerAttractorConflict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DELAYREFRESHSERVERATTRACTORCONFLICT_OFFSET))(this);
		}

		static ::System::Void DisableEntityAttract(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DISABLEENTITYATTRACT_OFFSET))(entity);
		}

		static ::System::Void SetEntityTransform(::MoleMole::Battle::Entity* entity, ::NPCCrowd::AI::AttractorSlotRuntime* attractorSlotInstance)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SETENTITYTRANSFORM_OFFSET))(entity, attractorSlotInstance);
		}

		::System::Void CreateCrowdEntityWithAttractor(::NPCCrowd::AI::AttractorRuntime* attractorRuntime, ::NPCCrowd::AI::AttractorSlotRuntime* attractorSlotRuntime, ::FCJGEEGPFAC*& npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorRuntime*, ::NPCCrowd::AI::AttractorSlotRuntime*, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CREATECROWDENTITYWITHATTRACTOR_OFFSET))(this, attractorRuntime, attractorSlotRuntime, npcComp);
		}

		::System::Void OnAttractorSpawnedEntityLoaded(::MoleMole::Battle::Entity* entity, ::System::Int32 attractorHandler, ::NPCCrowd::AI::AttractorSlotRuntime* attractorSlotInstance)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONATTRACTORSPAWNEDENTITYLOADED_OFFSET))(this, entity, attractorHandler, attractorSlotInstance);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CLEARDATA_OFFSET))(this);
		}

		::System::Void RegisterAttractorConfig(::NPCCrowd::AI::AttractorTemplate* config)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorTemplate*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTORCONFIG_OFFSET))(this, config);
		}

		::System::Int32 DynamicRegisterAttractor(::System::Int32 instanceID, ::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DYNAMICREGISTERATTRACTOR_OFFSET))(this, instanceID, position, rotation);
		}

		::System::Int32 DynamicRegisterAttractor_1(::NPCCrowd::AI::AttractorTemplate* template_, ::NPCCrowd::AI::AttractorDefinition definition, ::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::AI::AttractorTemplate*, ::NPCCrowd::AI::AttractorDefinition, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DYNAMICREGISTERATTRACTOR_1_OFFSET))(this, template_, definition, position, rotation);
		}

		::System::Int32 RegisterAttractor(::System::Int32 attractorTemplateID, ::UnityEngine::Vector3 attractorPosition, ::UnityEngine::Quaternion attractorRotation)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_OFFSET))(this, attractorTemplateID, attractorPosition, attractorRotation);
		}

		::System::Int32 RegisterAttractor_1(::NPCCrowd::AI::AttractorDefinition attractorConfig, ::UnityEngine::Vector3 attractorPosition, ::UnityEngine::Quaternion attractorRotation, ::System::Int32 attractorHandler)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::AI::AttractorDefinition, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_1_OFFSET))(this, attractorConfig, attractorPosition, attractorRotation, attractorHandler);
		}

		::System::Int32 RegisterAttractor_2(::NPCCrowd::AI::AttractorTemplate* template_, ::NPCCrowd::AI::AttractorDefinition attractorConfig, ::UnityEngine::Vector3 attractorPosition, ::UnityEngine::Quaternion attractorRotation, ::System::Int32 attractorHandler)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::AI::AttractorTemplate*, ::NPCCrowd::AI::AttractorDefinition, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_REGISTERATTRACTOR_2_OFFSET))(this, template_, attractorConfig, attractorPosition, attractorRotation, attractorHandler);
		}

		static ::System::Boolean CheckCondition(::System::Collections::Generic::List_1<::NPCCrowd::AI::CrowdConditionBase*>* poolConditions)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::NPCCrowd::AI::CrowdConditionBase*>*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CHECKCONDITION_OFFSET))(poolConditions);
		}

		::System::Boolean UnregisterAttractor(::System::Int32 handler)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_UNREGISTERATTRACTOR_OFFSET))(this, handler);
		}

		::System::Void SetAttractorEnable(::System::Int32 handler, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SETATTRACTORENABLE_OFFSET))(this, handler, enable);
		}

		::System::Void SetAttractorInitEnable(::System::Int32 handler, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SETATTRACTORINITENABLE_OFFSET))(this, handler, enable);
		}

		::System::Void OnSetAttractorEnable(::NPCCrowd::AI::AttractorRuntime* attractor)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONSETATTRACTORENABLE_OFFSET))(this, attractor);
		}

		::System::Void DelaySetAttractorEnable(::System::Int32 handler, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DELAYSETATTRACTORENABLE_OFFSET))(this, handler, enable);
		}

		::System::Boolean ClaimAttractorSlot(::System::Int32 handler, ::System::Int32 slotIndex, ::System::UInt32 entityID, ::System::Boolean force)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CLAIMATTRACTORSLOT_OFFSET))(this, handler, slotIndex, entityID, force);
		}

		static ::System::Void ClaimAttractorSlot_1(::NPCCrowd::AI::AttractorRuntime* attractor, ::NPCCrowd::AI::AttractorSlotRuntime* slot, ::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::NPCCrowd::AI::AttractorRuntime*, ::NPCCrowd::AI::AttractorSlotRuntime*, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CLAIMATTRACTORSLOT_1_OFFSET))(attractor, slot, entityID);
		}

		::System::Boolean GetAttractorRuntime(::System::Int32 handler, ::NPCCrowd::AI::AttractorRuntime*& attractor)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::AI::AttractorRuntime*&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_GETATTRACTORRUNTIME_OFFSET))(this, handler, attractor);
		}

		::System::Boolean TrySelectAttractorSlot(::System::Int32 handler, ::System::UInt32 entityID, ::System::Boolean force, ::NPCCrowd::AI::AttractorRuntime*& attractor, ::NPCCrowd::AI::AttractorSlotRuntime*& slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Boolean, ::NPCCrowd::AI::AttractorRuntime*&, ::NPCCrowd::AI::AttractorSlotRuntime*&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_TRYSELECTATTRACTORSLOT_OFFSET))(this, handler, entityID, force, attractor, slot);
		}

		::System::Boolean TrySelectAttractorSlot_1(::System::Int32 handler, ::UnityEngine::Vector3 position, ::System::Boolean force, ::NPCCrowd::AI::AttractorRuntime*& attractor, ::NPCCrowd::AI::AttractorSlotRuntime*& slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Boolean, ::NPCCrowd::AI::AttractorRuntime*&, ::NPCCrowd::AI::AttractorSlotRuntime*&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_TRYSELECTATTRACTORSLOT_1_OFFSET))(this, handler, position, force, attractor, slot);
		}

		::System::Void ForceSetAttractEntity(::System::Int32 handler, ::MoleMole::Battle::Entity* entity, ::System::Boolean serverControl)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTENTITY_OFFSET))(this, handler, entity, serverControl);
		}

		::System::Void ForceSetAttractSlotEntity(::System::Int32 handler, ::MoleMole::Battle::Entity* entity, ::NPCCrowd::AI::AttractorSlotRuntime* slot, ::System::Boolean serverControl)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::NPCCrowd::AI::AttractorSlotRuntime*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTSLOTENTITY_OFFSET))(this, handler, entity, slot, serverControl);
		}

		::System::Boolean ForceSetAttractEntity_1(::System::Int32 handler, ::System::UInt32 entityID, ::UnityEngine::Vector3 position, ::NPCCrowd::Ability::FNPCAttractorControlFragment& attractorFrag, ::NPCCrowd::Ability::NPCAttractorInteractState state)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32, ::UnityEngine::Vector3, ::NPCCrowd::Ability::FNPCAttractorControlFragment&, ::NPCCrowd::Ability::NPCAttractorInteractState))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTENTITY_1_OFFSET))(this, handler, entityID, position, attractorFrag, state);
		}

		::System::Boolean ForceSetAttractSlotEntity_1(::System::Int32 handler, ::System::UInt32 entityID, ::NPCCrowd::Ability::FNPCAttractorControlFragment& attractorFrag, ::NPCCrowd::AI::AttractorSlotRuntime* slot, ::NPCCrowd::Ability::NPCAttractorInteractState state)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32, ::NPCCrowd::Ability::FNPCAttractorControlFragment&, ::NPCCrowd::AI::AttractorSlotRuntime*, ::NPCCrowd::Ability::NPCAttractorInteractState))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_FORCESETATTRACTSLOTENTITY_1_OFFSET))(this, handler, entityID, attractorFrag, slot, state);
		}

		::System::Boolean ForceAttractorSpawnEntity(::System::Int32 handler)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_FORCEATTRACTORSPAWNENTITY_OFFSET))(this, handler);
		}

		::System::Void OnEntityDestroy(::NPCCrowd::Ability::NPCAbility* ability)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Ability::NPCAbility*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_ONENTITYDESTROY_OFFSET))(this, ability);
		}

		::System::Void SetEntityBeAttracted(::System::UInt32 entityID, ::System::Int32 attractorHandler, ::System::Int32 slotIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_SETENTITYBEATTRACTED_OFFSET))(this, entityID, attractorHandler, slotIndex);
		}

		::System::Void ClearAttracted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_CLEARATTRACTED_OFFSET))(this);
		}

		::System::Void HandleMainCityObjectArea(::System::String* key, ::System::Boolean register_)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_HANDLEMAINCITYOBJECTAREA_OFFSET))(this, key, register_);
		}

		::System::Void DebugSetAllAttractorConditionIgnore(::System::Boolean ignore)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER_DEBUGSETALLATTRACTORCONDITIONIGNORE_OFFSET))(this, ignore);
		}

		::System::Int32 _LoadCurSectionData_b__41_0(::NPCCrowd::AI::AttractorInstance* a, ::NPCCrowd::AI::AttractorInstance* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::AI::AttractorInstance*, ::NPCCrowd::AI::AttractorInstance*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER__LOADCURSECTIONDATA_B__41_0_OFFSET))(this, a, b);
		}

		::System::Int32 _DelayRefreshServerAttractorConflict_b__52_2(::System::Int32 a, ::System::Int32 b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_2_OFFSET))(this, a, b);
		}
	};
}
