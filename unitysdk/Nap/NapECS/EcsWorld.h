#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"

namespace Nap::NapECS { class ComponentMaskFilter; }
namespace Nap::NapECS { class EcsArchetype; }
namespace Nap::NapECS { class EcsArchetypeGroup; }
namespace Nap::NapECS { class EcsComponent; }
namespace Nap::NapECS { class EcsComponentGroup; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsEntityGroup; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsFilterGroup; }
namespace Nap::NapECS { class EcsQueryGroup; }
namespace Nap::NapECS { class EcsSystem; }
namespace Nap::NapECS { class EcsSystemGroup; }
namespace Nap::NapECS { class EcsWorldTimeCenter; }
namespace Nap::NapECS { class EcsWorld_EntityComponentMaskMap; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAP_NAPECS_ECSWORLD_ADDCOMPONENTSTOENTITY_1_OFFSET UNITYSDK_OFFSET(0x1E435C60)
#define NAP_NAPECS_ECSWORLD_ADDCOMPONENTSTOENTITY_OFFSET UNITYSDK_OFFSET(0x1E435A00)
#define NAP_NAPECS_ECSWORLD_ADDCOMPONENTTOENTITY_OFFSET UNITYSDK_OFFSET(0x1E436D70)
#define NAP_NAPECS_ECSWORLD_ADDFILTER_OFFSET UNITYSDK_OFFSET(0x1E422770)
#define NAP_NAPECS_ECSWORLD_ADDSYSTEM_OFFSET UNITYSDK_OFFSET(0x1E433670)
#define NAP_NAPECS_ECSWORLD_AFTERANIMATORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E434FB0)
#define NAP_NAPECS_ECSWORLD_BEFOREFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E434A20)
#define NAP_NAPECS_ECSWORLD_CREATESYSTEMS_OFFSET UNITYSDK_OFFSET(0x1E433480)
#define NAP_NAPECS_ECSWORLD_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x1E437890)
#define NAP_NAPECS_ECSWORLD_ENDOFFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E435050)
#define NAP_NAPECS_ECSWORLD_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4349D0)
#define NAP_NAPECS_ECSWORLD_GETARCHETYPEVERSION_OFFSET UNITYSDK_OFFSET(0x1E437D90)
#define NAP_NAPECS_ECSWORLD_GETCOMPONENTMASK_OFFSET UNITYSDK_OFFSET(0x1E437E30)
#define NAP_NAPECS_ECSWORLD_GET_TIMECENTER_OFFSET UNITYSDK_OFFSET(0x1E432BD0)
#define NAP_NAPECS_ECSWORLD_INNERFIXEDSTEPTIMECENTER_OFFSET UNITYSDK_OFFSET(0x1E434A80)
#define NAP_NAPECS_ECSWORLD_INNERSTEPTIMECENTER_OFFSET UNITYSDK_OFFSET(0x1E4339B0)
#define NAP_NAPECS_ECSWORLD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E433A80)
#define NAP_NAPECS_ECSWORLD_LINKFILTERARCHETYPE_OFFSET UNITYSDK_OFFSET(0x1E41A170)
#define NAP_NAPECS_ECSWORLD_MODIFYENTITYCOMPONENTSINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x1E436000)
#define NAP_NAPECS_ECSWORLD_MODIFYENTITYCOMPONENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E435BA0)
#define NAP_NAPECS_ECSWORLD_ONADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1E4377E0)
#define NAP_NAPECS_ECSWORLD_ONANIMIKPOSTUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4350A0)
#define NAP_NAPECS_ECSWORLD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E435190)
#define NAP_NAPECS_ECSWORLD_ONPOSTPARTICLESYSTEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1E435140)
#define NAP_NAPECS_ECSWORLD_ONPOSTSIMULATIONUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4350F0)
#define NAP_NAPECS_ECSWORLD_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E433AF0)
#define NAP_NAPECS_ECSWORLD_RELOADFILTERADD_OFFSET UNITYSDK_OFFSET(0x1E435690)
#define NAP_NAPECS_ECSWORLD_RELOADFILTERREMOVE_OFFSET UNITYSDK_OFFSET(0x1E435930)
#define NAP_NAPECS_ECSWORLD_REMOVECOMPONENTFROMENTITY_OFFSET UNITYSDK_OFFSET(0x1E437380)
#define NAP_NAPECS_ECSWORLD_REMOVECOMPONENTSFROMENTITY_OFFSET UNITYSDK_OFFSET(0x1E436FB0)
#define NAP_NAPECS_ECSWORLD_REMOVEFILTER_OFFSET UNITYSDK_OFFSET(0x1E435630)
#define NAP_NAPECS_ECSWORLD_SET_TIMECENTER_OFFSET UNITYSDK_OFFSET(0x1E432BE0)
#define NAP_NAPECS_ECSWORLD_STARTTIMECENTER_OFFSET UNITYSDK_OFFSET(0x1E433780)
#define NAP_NAPECS_ECSWORLD_START_OFFSET UNITYSDK_OFFSET(0x1E4336E0)
#define NAP_NAPECS_ECSWORLD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E433940)
#define NAP_NAPECS_ECSWORLD_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E435000)
#define NAP_NAPECS_ECSWORLD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E432C00)
#define NAP_NAPECS_ECSWORLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E432BF0)

namespace Nap::NapECS
{
	inline static constexpr unsigned int EcsWorld_TypeDefinitionIndex = 36899;

	class EcsWorld : public ::System::Object
	{
	public:
		::Nap::NapECS::EcsFilterGroup* filterGroup; // 0x10
		::Nap::NapECS::EcsSystemGroup* systemGroup; // 0x18
		::Nap::NapECS::EcsEntityGroup* entityGroup; // 0x20
		::Nap::NapECS::EcsWorldTimeCenter* _TimeCenter_k__BackingField; // 0x28
		::Nap::NapECS::EcsComponentGroup* componentGroup; // 0x30
		::Nap::NapECS::EcsWorld_EntityComponentMaskMap* _componentMaskMap; // 0x38
		::Nap::NapECS::EcsArchetypeGroup* archetypeGroup; // 0x40
		::Nap::NapECS::EcsQueryGroup* queryGroup; // 0x48
		::System::Boolean enableForEachAccelerate; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 worldTypeID; // 0x54
		::System::Int32 worldId; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 worldType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD__CTOR_1_OFFSET))(this, worldType);
		}

		::Nap::NapECS::EcsWorldTimeCenter* get_TimeCenter()
		{
			return ((::Nap::NapECS::EcsWorldTimeCenter*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_GET_TIMECENTER_OFFSET))(this);
		}

		::System::Void set_TimeCenter(::Nap::NapECS::EcsWorldTimeCenter* value)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorldTimeCenter*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_SET_TIMECENTER_OFFSET))(this, value);
		}

		::System::Void CreateSystems(::Il2CppArray<::System::Type*>* typeOrders, ::System::Func_2<::System::Type*, ::System::Boolean>* shouldAddSystem)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*, ::System::Func_2<::System::Type*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_CREATESYSTEMS_OFFSET))(this, typeOrders, shouldAddSystem);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_START_OFFSET))(this);
		}

		::System::Void Update(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_UPDATE_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Void LateUpdate(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_LATEUPDATE_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Void PostLateUpdate(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_POSTLATEUPDATE_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void BeforeFixedUpdate(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_BEFOREFIXEDUPDATE_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Boolean StartTimeCenter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_STARTTIMECENTER_OFFSET))(this);
		}

		::System::Void InnerStepTimeCenter(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_INNERSTEPTIMECENTER_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Void InnerFixedStepTimeCenter(::System::Single& rawDeltaTime, ::System::Single& worldTimeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_INNERFIXEDSTEPTIMECENTER_OFFSET))(this, rawDeltaTime, worldTimeScale);
		}

		::System::Void AfterAnimatorFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_AFTERANIMATORFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void WaitForFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_WAITFORFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void EndOfFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ENDOFFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void OnAnimIkPostUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ONANIMIKPOSTUPDATE_OFFSET))(this);
		}

		::System::Void OnPostSimulationUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ONPOSTSIMULATIONUPDATE_OFFSET))(this);
		}

		::System::Void OnPostParticleSystemUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ONPOSTPARTICLESYSTEMUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ONDESTROY_OFFSET))(this);
		}

		::System::Void AddSystem(::System::Int32 orderIndex, ::Nap::NapECS::EcsSystem* system)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Nap::NapECS::EcsSystem*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ADDSYSTEM_OFFSET))(this, orderIndex, system);
		}

		::System::Void AddFilter(::Nap::NapECS::EcsFilter* filter)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ADDFILTER_OFFSET))(this, filter);
		}

		::System::Void RemoveFilter(::Nap::NapECS::EcsFilter* fitler)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_REMOVEFILTER_OFFSET))(this, fitler);
		}

		static ::System::Void ReloadFilterAdd(::Nap::NapECS::EcsFilter* filter, ::Nap::NapECS::EcsEntity* entity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsFilter*, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_RELOADFILTERADD_OFFSET))(filter, entity);
		}

		static ::System::Void ReloadFilterRemove(::Nap::NapECS::EcsFilter* filter, ::Nap::NapECS::EcsEntity* entity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsFilter*, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_RELOADFILTERREMOVE_OFFSET))(filter, entity);
		}

		::System::Void AddComponentsToEntity(::Nap::NapECS::EcsEntity* entity, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentList)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ADDCOMPONENTSTOENTITY_OFFSET))(this, entity, componentList);
		}

		::System::Void AddComponentsToEntity_1(::Nap::NapECS::EcsEntity* entity, ::Nap::NapECS::ComponentMask& dataCompoentMask, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentList)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ADDCOMPONENTSTOENTITY_1_OFFSET))(this, entity, dataCompoentMask, componentList);
		}

		::System::Void AddComponentToEntity(::Nap::NapECS::EcsEntity* entity, ::Nap::NapECS::EcsComponent* component, ::System::Boolean refreshFilter)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::EcsComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ADDCOMPONENTTOENTITY_OFFSET))(this, entity, component, refreshFilter);
		}

		::System::Void RemoveComponentsFromEntity(::Nap::NapECS::EcsEntity* entity, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* components)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_REMOVECOMPONENTSFROMENTITY_OFFSET))(this, entity, components);
		}

		::System::Void RemoveComponentFromEntity(::Nap::NapECS::EcsEntity* entity, ::Nap::NapECS::EcsComponent* component)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_REMOVECOMPONENTFROMENTITY_OFFSET))(this, entity, component);
		}

		::System::Void ModifyEntityComponentsInternal(::Nap::NapECS::EcsEntity* entity, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentsToAdd, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentsToRemove)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_MODIFYENTITYCOMPONENTSINTERNAL_OFFSET))(this, entity, componentsToAdd, componentsToRemove);
		}

		::System::Void ModifyEntityComponentsInternal_1(::Nap::NapECS::EcsEntity* entity, ::Nap::NapECS::ComponentMask& nextMask, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentsToAdd, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* componentsToRemove)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_MODIFYENTITYCOMPONENTSINTERNAL_1_OFFSET))(this, entity, nextMask, componentsToAdd, componentsToRemove);
		}

		::System::Void OnAddComponent(::Nap::NapECS::EcsEntity* entity, ::Nap::NapECS::EcsComponent* component)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_ONADDCOMPONENT_OFFSET))(this, entity, component);
		}

		::System::Void DestroyEntity(::Nap::NapECS::EcsEntity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_DESTROYENTITY_OFFSET))(this, entity);
		}

		::System::UInt32 GetArchetypeVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_GETARCHETYPEVERSION_OFFSET))(this);
		}

		::System::Void GetComponentMask(::System::Collections::Generic::List_1<::Nap::NapECS::ComponentMask>* cache, ::System::Collections::Generic::List_1<::Nap::NapECS::ComponentMask>* buffer, ::Nap::NapECS::ComponentMaskFilter* filter)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::ComponentMask>*, ::System::Collections::Generic::List_1<::Nap::NapECS::ComponentMask>*, ::Nap::NapECS::ComponentMaskFilter*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_GETCOMPONENTMASK_OFFSET))(this, cache, buffer, filter);
		}

		::System::Void LinkFilterArchetype(::Nap::NapECS::EcsArchetype* newArchetype)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsArchetype*))((::PBYTE)hIl2Cpp + NAP_NAPECS_ECSWORLD_LINKFILTERARCHETYPE_OFFSET))(this, newArchetype);
		}
	};
}
