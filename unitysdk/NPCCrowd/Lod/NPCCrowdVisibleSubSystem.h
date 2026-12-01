#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/NPCCrowd/NPCCrowdModuleSubSystemBase.h"
#include "unitysdk/NPCCrowd/Lod/ConditionData.h"
#include "unitysdk/NPCCrowd/FrustumConditionData.h"

class FCJGEEGPFAC;
namespace NPCCrowd { class INPCCrowdFrustumObserverInterface; }
namespace NPCCrowd { class INPCCrowdFrustumPositionInterface; }
namespace NPCCrowd { class NPCCrowdFrustumManager_NpcCrowdFrustumCheck; }
namespace NPCCrowd::Ability { class NPCAbility; }
namespace NPCCrowd::Lod { class INPCCrowdDistanceCheckInterface; }
namespace NPCCrowd::Lod { class NPCCrowdDistanceManager_NpcCrowdDistanceCheck; }
namespace NPCCrowd::Lod { class NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ADDFRUSTUMDISTANCEENTITY_OFFSET UNITYSDK_OFFSET(0x15016190)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_APPLYCOMBINEDVISIBILITY_OFFSET UNITYSDK_OFFSET(0x15016F90)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET UNITYSDK_OFFSET(0x15014900)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15015360)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ENSUREVISIBILITYCALLBACKS_OFFSET UNITYSDK_OFFSET(0x15016030)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ENTERFRUSTUMDISTANCEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x15015F50)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_EXITFRUSTUMDISTANCEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x15015C40)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_GET_OFFSET UNITYSDK_OFFSET(0x15014B40)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ISABILITYREADYFORVISIBILITY_OFFSET UNITYSDK_OFFSET(0x150167C0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCIRCLEVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x15016D60)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCROWDENTITYVISIBILITYADD_OFFSET UNITYSDK_OFFSET(0x150157A0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCROWDENTITYVISIBILITYREMOVE_OFFSET UNITYSDK_OFFSET(0x15015A90)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15015AE0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONENTITYPOSTADD_OFFSET UNITYSDK_OFFSET(0x15015590)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x15015850)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONFRUSTUMVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x15017020)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONVISIBLECONFIGLOADED_OFFSET UNITYSDK_OFFSET(0x15014EC0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_PRELOADASSETS_OFFSET UNITYSDK_OFFSET(0x15014BC0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x15015E20)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_REGISTERFRUSTUMDISTANCESTATE_OFFSET UNITYSDK_OFFSET(0x15016510)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_REMOVEFRUSTUMDISTANCEENTITY_OFFSET UNITYSDK_OFFSET(0x150163B0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_TRYGETCACHEDVISIBLEFOV_OFFSET UNITYSDK_OFFSET(0x15016840)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_TRYGETCALLBACKSTATE_OFFSET UNITYSDK_OFFSET(0x15016BE0)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_UNREGISTERFRUSTUMDISTANCESTATE_OFFSET UNITYSDK_OFFSET(0x15016100)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15017210)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15014A80)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15017230)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15017240)
#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x150172D0)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdVisibleSubSystem_TypeDefinitionIndex = 56572;

	class NPCCrowdVisibleSubSystem : public ::NPCCrowd::NPCCrowdModuleSubSystemBase
	{
	public:
		static ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem** StaticGet__instance()
		{
			return (::NPCCrowd::Lod::NPCCrowdVisibleSubSystem**)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdVisibleSubSystem_TypeDefinitionIndex)->GetStaticField(0x45550);
		}
		static ::Foundation::AssetRequestHandle* StaticGet_visibleConfigRequest()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdVisibleSubSystem_TypeDefinitionIndex)->GetStaticField(0x45558);
		}
		static ::System::Single* StaticGet_resolvedNearVisibleRadius()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdVisibleSubSystem_TypeDefinitionIndex)->GetStaticField(0x10AB0);
		}
		static ::System::Single* StaticGet_resolvedFovExtraDegrees()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdVisibleSubSystem_TypeDefinitionIndex)->GetStaticField(0x10AB4);
		}
		// static const ::System::String* VisibleConfigPath; // 0x0
		// static const ::System::Single DefaultFovExtraDegrees; // 0x0
		// static const ::System::Single DefaultNearVisibleRadius; // 0x0
		// static const ::System::Single CircleBoundaryEpsilon; // 0x0
		::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck* frustumVisibilityCallback; // 0x20
		::NPCCrowd::Lod::NPCCrowdDistanceManager_NpcCrowdDistanceCheck* circleCallback; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* frustumDistanceStates; // 0x30
		::System::Boolean usingFrustumDistanceVisibility; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single cachedVisibleFov; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Void ClearStaticStateOnSubsystemRegistration()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET))();
		}

		static ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem* Get()
		{
			return ((::NPCCrowd::Lod::NPCCrowdVisibleSubSystem*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_GET_OFFSET))();
		}

		static ::System::Void PreloadAssets(::System::String* packedTag, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* waitedRequest)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_PRELOADASSETS_OFFSET))(packedTag, waitedRequest);
		}

		static ::System::Void OnVisibleConfigLoaded(::UnityEngine::Object* asset, ::Foundation::AssetRequestHandle request)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONVISIBLECONFIGLOADED_OFFSET))(asset, request);
		}

		::System::Void CreateFilters(::Nap::NapECS::EcsWorld* world)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_CREATEFILTERS_OFFSET))(this, world);
		}

		static ::System::Void OnEntityPostAdd(::Nap::NapECS::EcsEntity* entity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONENTITYPOSTADD_OFFSET))(entity);
		}

		static ::System::Void OnEntityRemove(::Nap::NapECS::EcsEntity* entity)
		{
			return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONENTITYREMOVE_OFFSET))(entity);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void PreUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_PREUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void EnterFrustumDistanceVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ENTERFRUSTUMDISTANCEVISIBILITY_OFFSET))(this);
		}

		::System::Void ExitFrustumDistanceVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_EXITFRUSTUMDISTANCEVISIBILITY_OFFSET))(this);
		}

		::System::Void OnCrowdEntityVisibilityAdd(::FCJGEEGPFAC* npc)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCROWDENTITYVISIBILITYADD_OFFSET))(this, npc);
		}

		::System::Void EnsureVisibilityCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ENSUREVISIBILITYCALLBACKS_OFFSET))(this);
		}

		::System::Void OnCrowdEntityVisibilityRemove(::FCJGEEGPFAC* npc)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCROWDENTITYVISIBILITYREMOVE_OFFSET))(this, npc);
		}

		::System::Void AddFrustumDistanceEntity(::FCJGEEGPFAC* npc)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ADDFRUSTUMDISTANCEENTITY_OFFSET))(this, npc);
		}

		::System::Void RemoveFrustumDistanceEntity(::FCJGEEGPFAC* npc)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_REMOVEFRUSTUMDISTANCEENTITY_OFFSET))(this, npc);
		}

		::System::Void UnregisterFrustumDistanceState(::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState* state)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_UNREGISTERFRUSTUMDISTANCESTATE_OFFSET))(this, state);
		}

		static ::System::Boolean IsAbilityReadyForVisibility(::NPCCrowd::Ability::NPCAbility* ability, ::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::NPCAbility*, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ISABILITYREADYFORVISIBILITY_OFFSET))(ability, entityId);
		}

		::System::Boolean TryGetCachedVisibleFov(::System::Single& fullFov)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_TRYGETCACHEDVISIBLEFOV_OFFSET))(this, fullFov);
		}

		::System::Void RegisterFrustumDistanceState(::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState* state)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_REGISTERFRUSTUMDISTANCESTATE_OFFSET))(this, state);
		}

		::System::Boolean TryGetCallbackState(::NPCCrowd::Ability::NPCAbility* ability, ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState*& state)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Ability::NPCAbility*, ::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState*&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_TRYGETCALLBACKSTATE_OFFSET))(this, ability, state);
		}

		::System::Void OnCircleVisibilityChanged(::NPCCrowd::Lod::ConditionData condition, ::System::Boolean greater, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* p1, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* p2)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::ConditionData, ::System::Boolean, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONCIRCLEVISIBILITYCHANGED_OFFSET))(this, condition, greater, p1, p2);
		}

		::System::Void OnFrustumVisibilityChanged(::NPCCrowd::FrustumConditionData condition, ::System::Boolean outside, ::NPCCrowd::INPCCrowdFrustumObserverInterface* observer, ::NPCCrowd::INPCCrowdFrustumPositionInterface* target)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::FrustumConditionData, ::System::Boolean, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_ONFRUSTUMVISIBILITYCHANGED_OFFSET))(this, condition, outside, observer, target);
		}

		static ::System::Void ApplyCombinedVisibility(::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState* state, ::System::Boolean wasVisible)
		{
			return ((::System::Void(*)(::NPCCrowd::Lod::NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_APPLYCOMBINEDVISIBILITY_OFFSET))(state, wasVisible);
		}

		::System::Void __base_CreateFilters(::Nap::NapECS::EcsWorld* P0)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_CREATEFILTERS_OFFSET))(this, P0);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_PreUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM___BASE_PREUPDATE_OFFSET))(this, P0);
		}
	};
}
