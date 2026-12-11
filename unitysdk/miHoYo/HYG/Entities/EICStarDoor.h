#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/StarDoorState.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B5965ABF69BEAE50;
class B5BC5960FD0E048B;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_CLEANUPBLOCKCALLBACKS_OFFSET UNITYSDK_OFFSET(0xC8C3BA0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0xC8C4030)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xC8C5500)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOREVEAL_OFFSET UNITYSDK_OFFSET(0xC8C5010)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOUNLOCK_OFFSET UNITYSDK_OFFSET(0xC8C2360)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GETAUTOTRANSITIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xC8C3D40)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GETSTATEBLOCK_OFFSET UNITYSDK_OFFSET(0xC8C3290)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_CURRENTSTARDOORSTATE_OFFSET UNITYSDK_OFFSET(0xC8C4370)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xC8C4360)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_GOALVISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xC8C46C0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_HINTDISPLAYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC8C37A0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_HINTVISIBLE_OFFSET UNITYSDK_OFFSET(0xC8C4330)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_ISRADARTRACKABLE_OFFSET UNITYSDK_OFFSET(0xC8C4A90)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISBIGSTARDOOR_OFFSET UNITYSDK_OFFSET(0xC8C2980)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISREVEALED_OFFSET UNITYSDK_OFFSET(0xC8C3060)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xC8C2F40)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKCONDITIONSATISFIED_OFFSET UNITYSDK_OFFSET(0xC8C48A0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKEDBYCLIENT_OFFSET UNITYSDK_OFFSET(0xC8C49E0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC8C2E20)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC8C4390)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONCARMOVEMENTSUPPRESSTIMEOUT_OFFSET UNITYSDK_OFFSET(0xC8C3930)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xC8C51C0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xC8C3EC0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONINIT_OFFSET UNITYSDK_OFFSET(0xC8C5890)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONRESET_OFFSET UNITYSDK_OFFSET(0xC8C50D0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xC8C4730)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_PLAYBLOCK_OFFSET UNITYSDK_OFFSET(0xC8C3370)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_READFROM_OFFSET UNITYSDK_OFFSET(0xC8C4280)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_REFRESHSTATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xC8C2A30)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETCARMOVEMENTSUPPRESSED_OFFSET UNITYSDK_OFFSET(0xC8C39E0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETSTARDOORCOLLIDERENABLE_OFFSET UNITYSDK_OFFSET(0xC8C2160)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETSTATEDIRECT_OFFSET UNITYSDK_OFFSET(0xC8C4E70)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_SET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xC8C3920)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_STARTCARMOVEMENTSUPPRESSTIMER_OFFSET UNITYSDK_OFFSET(0xC8C4AF0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_STOPCARMOVEMENTSUPPRESSTIMER_OFFSET UNITYSDK_OFFSET(0xC8C4CE0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_SYNCSTATETAG_OFFSET UNITYSDK_OFFSET(0xC8C3630)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_TRANSITIONTO_OFFSET UNITYSDK_OFFSET(0xC8C2420)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR_WRITETO_OFFSET UNITYSDK_OFFSET(0xC8C5B30)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8C4AA0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C3E90)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR__GETAUTOTRANSITIONCALLBACK_B__60_0_OFFSET UNITYSDK_OFFSET(0xC8C4260)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR__GETAUTOTRANSITIONCALLBACK_B__60_1_OFFSET UNITYSDK_OFFSET(0xC8C4380)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xC8C2A20)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC8C4A80)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xC8C4AE0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xC8C4E60)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xC8C2970)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xC8C4270)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStarDoor_TypeDefinitionIndex = 14716;

	class EICStarDoor : public ::miHoYo::HYG::Entities::EICObjectTemplate
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ATLTagSmall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICStarDoor_TypeDefinitionIndex)->GetStaticField(0x8C34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ATLTagBig()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICStarDoor_TypeDefinitionIndex)->GetStaticField(0x8C38, 1);
		}
		// static const ::System::UInt32 ConfigIdBigStarDoor = 0x2913; // 0x0
		// static const ::System::UInt32 InvalidGoalVisitedStarNum = 0x1869F; // 0x0
		// static const ::System::Single CarMovementSuppressTimeout; // 0x0
		// static const ::System::Int32 BigBlockUnrevealed = 0x0; // 0x0
		// static const ::System::Int32 BigBlockRevealing = 0x1; // 0x0
		// static const ::System::Int32 BigBlockLocked = 0x2; // 0x0
		// static const ::System::Int32 BigBlockUnlocking = 0x3; // 0x0
		// static const ::System::Int32 BigBlockUnlocked = 0x4; // 0x0
		// static const ::System::Int32 SmallBlockLocked = 0x1; // 0x0
		// static const ::System::Int32 SmallBlockUnlocking = 0x2; // 0x0
		// static const ::System::Int32 SmallBlockUnlocked = 0x3; // 0x0
		// static const ::System::Single DefaultHintDisplayDistance; // 0x0
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* _pendingEndCb; // 0xC0
		::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* _pendingBlockChangedCb; // 0xC8
		::B5965ABF69BEAE50* _colliderCmpt; // 0xD0
		::System::Boolean _carMovementSuppressed; // 0xD8
		::System::Boolean _isFirstRead; // 0xD9
		::System::Boolean _isBigStarDoor; // 0xDA
		::System::Boolean _allowSetState; // 0xDB
		::System::Single _DisToCar_k__BackingField; // 0xDC
		::System::UInt64 _pendingBlockGuid; // 0xE0
		::System::Int32 runtimeUIEntryIndex; // 0xE8
		::miHoYo::HYG::Entities::StarDoorState _currentStarDoorState; // 0xEC
		::F205E1D8E22DFDE7 _triggerHandle; // 0xF0
		::System::Int32 _carMovementSuppressTimerId; // 0xF4
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR__CCTOR_OFFSET))();
		}

		::System::Void SetStarDoorColliderEnable(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETSTARDOORCOLLIDERENABLE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void DoUnlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOUNLOCK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		static ::System::Boolean IsBigStarDoor(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISBIGSTARDOOR_OFFSET))(A798D77589A1327C);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshStateByServer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_REFRESHSTATEBYSERVER_OFFSET))(this);
		}

		::System::Single get_HintDisplayDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_HINTDISPLAYDISTANCE_OFFSET))(this);
		}

		::System::Void set_DisToCar(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_SET_DISTOCAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCarMovementSuppressTimeout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONCARMOVEMENTSUPPRESSTIMEOUT_OFFSET))(this);
		}

		::System::Void PlayBlock(::System::Int32 F4B7AD4BF3D4C0D1, ::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_PLAYBLOCK_OFFSET))(this, F4B7AD4BF3D4C0D1, E75A9DFA70ED8BE3);
		}

		::System::Void TransitionTo(::miHoYo::HYG::Entities::StarDoorState FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StarDoorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_TRANSITIONTO_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::System::Void CleanupBlockCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_CLEANUPBLOCKCALLBACKS_OFFSET))(this);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void _GetAutoTransitionCallback_b__60_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR__GETAUTOTRANSITIONCALLBACK_B__60_0_OFFSET))(this);
		}

		::System::Void SyncStateTag(::miHoYo::HYG::Entities::StarDoorState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StarDoorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_SYNCSTATETAG_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Boolean get_HintVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_HINTVISIBLE_OFFSET))(this);
		}

		::System::Single get_DisToCar()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_DISTOCAR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::StarDoorState get_CurrentStarDoorState()
		{
			return ((::miHoYo::HYG::Entities::StarDoorState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_CURRENTSTARDOORSTATE_OFFSET))(this);
		}

		::System::Void _GetAutoTransitionCallback_b__60_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR__GETAUTOTRANSITIONCALLBACK_B__60_1_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONBEGINPLAY_OFFSET))(this);
		}

		::System::UInt32 get_GoalVisitedStarNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_GOALVISITEDSTARNUM_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONTRIGGERENTER_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean IsUnlockConditionSatisfied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKCONDITIONSATISFIED_OFFSET))(this);
		}

		::System::Int32 GetStateBlock(::miHoYo::HYG::Entities::StarDoorState E4A1E691C4AF0F81)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::StarDoorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GETSTATEBLOCK_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean IsUnlockedByClient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKEDBYCLIENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean get_IsRadarTrackable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GET_ISRADARTRACKABLE_OFFSET))(this);
		}

		::System::Boolean IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISUNLOCKED_OFFSET))(this);
		}

		::System::Boolean IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISSPECIAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void StartCarMovementSuppressTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_STARTCARMOVEMENTSUPPRESSTIMER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___IFIXBASEPROXY_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void SetStateDirect(::miHoYo::HYG::Entities::StarDoorState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StarDoorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETSTATEDIRECT_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void DoReveal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOREVEAL_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONRESET_OFFSET))(this);
		}

		::System::Action* GetAutoTransitionCallback(::miHoYo::HYG::Entities::StarDoorState E4A1E691C4AF0F81)
		{
			return ((::System::Action*(*)(::PVOID, ::miHoYo::HYG::Entities::StarDoorState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_GETAUTOTRANSITIONCALLBACK_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void CreateTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_CREATETRIGGER_OFFSET))(this);
		}

		::System::Boolean IsRevealed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ISREVEALED_OFFSET))(this);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_ONINIT_OFFSET))(this);
		}

		::System::Void SetCarMovementSuppressed(::System::Boolean F7FF6BFE5E904065)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_SETCARMOVEMENTSUPPRESSED_OFFSET))(this, F7FF6BFE5E904065);
		}

		::System::Void StopCarMovementSuppressTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_STOPCARMOVEMENTSUPPRESSTIMER_OFFSET))(this);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}
	};
}
