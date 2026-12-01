#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJDEJEDKECH.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class AEPJMBNBGNL;
class DIEIPDIKCHK;
class DKDEPLEBEDP;
class HJHDHIOGGAI;
class NPMDJLIFFLE;
namespace MoleMole { class UIInLevelGamePlayButtonSoloAidChildWindowController; }
namespace MoleMole { class UIInLevelRamielCrosshairChildWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigBossAirCombatParryAttack; }
namespace MoleMole::Config { class HighLightAirCombatConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class HLGDDPACMML_1;

#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ADDCIRCLECOUNT_OFFSET UNITYSDK_OFFSET(0x15EEABB0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_APPLYCROSSHAIRPOSITION_OFFSET UNITYSDK_OFFSET(0x15EDC130)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CALCPARRYTARGETWORLDPOS_OFFSET UNITYSDK_OFFSET(0x15EE0AB0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_1_OFFSET UNITYSDK_OFFSET(0x15EE98A0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_2_OFFSET UNITYSDK_OFFSET(0x15EE9D20)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_3_OFFSET UNITYSDK_OFFSET(0x15EEA1B0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_OFFSET UNITYSDK_OFFSET(0x15EE9410)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CLOSECROSSHAIRCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15EDAED0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CLOSECROSSHAIRWINDOW_OFFSET UNITYSDK_OFFSET(0x15EDA880)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CREATEMONSTERBYGROUP_OFFSET UNITYSDK_OFFSET(0x15EEA620)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAIM_OFFSET UNITYSDK_OFFSET(0x15EDA160)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAVATARMOVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x15EDCEE0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAVATARROTATIONRESET_OFFSET UNITYSDK_OFFSET(0x15EDD0D0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEPARRYAID_OFFSET UNITYSDK_OFFSET(0x15EDE770)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEPARRYATTACK_OFFSET UNITYSDK_OFFSET(0x15EE2AF0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15EE8250)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_FINISHBOSSPARRYMOVE_OFFSET UNITYSDK_OFFSET(0x15EE10A0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_FINISHBOSSPARRYRETURN_OFFSET UNITYSDK_OFFSET(0x15EE2710)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETAVATARBOSSMIDDLEPOINT_OFFSET UNITYSDK_OFFSET(0x15EEAC00)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETBATTLESKILLUILOGIC_OFFSET UNITYSDK_OFFSET(0x15EDDD10)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETCROSSHAIRWORLDPOS_OFFSET UNITYSDK_OFFSET(0x15EDC6E0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYHUDLOCALPOS_OFFSET UNITYSDK_OFFSET(0x15EDBAF0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYSCREENPOS_OFFSET UNITYSDK_OFFSET(0x15EDC9F0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYWORLDPOS_OFFSET UNITYSDK_OFFSET(0x15EDC560)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x15EE9290)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0x15EE4590)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_BOSS_OFFSET UNITYSDK_OFFSET(0x15EE45A0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x15EE4570)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x15EE4580)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ISMUTECAMERAFIELDQUADRANT_OFFSET UNITYSDK_OFFSET(0x15EDEEF0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x15EE45B0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GOTOLENGTH_OFFSET UNITYSDK_OFFSET(0x15EEAAC0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITAIM_OFFSET UNITYSDK_OFFSET(0x15ED90D0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITAVATARMOVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x15EDCE70)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITCROSSHAIRFOLLOW_OFFSET UNITYSDK_OFFSET(0x15EDB4E0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITPARRYAID_OFFSET UNITYSDK_OFFSET(0x15EDDF50)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITPARRYATTACK_OFFSET UNITYSDK_OFFSET(0x15EDFD00)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x15EE6DC0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ISINPARRYMODE_OFFSET UNITYSDK_OFFSET(0x15EE45C0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ISPARRYMOVING_OFFSET UNITYSDK_OFFSET(0x15EE1A70)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_MUTEDITHER_OFFSET UNITYSDK_OFFSET(0x15EE63C0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_MUTEMOVETIPS_OFFSET UNITYSDK_OFFSET(0x15EEAB60)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAFTERLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15EE1590)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAIMPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x15EDCC60)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAVATARENABLE_OFFSET UNITYSDK_OFFSET(0x15EE64D0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSENABLE_OFFSET UNITYSDK_OFFSET(0x15EE5F90)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSPARRYFRAMEEND_OFFSET UNITYSDK_OFFSET(0x15EDFA50)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSPARRYMOVECOMPLETE_OFFSET UNITYSDK_OFFSET(0x15EE1A20)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15EEB2A0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x15EDF350)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15EE5720)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONMONSTERENABLE_OFFSET UNITYSDK_OFFSET(0x15EE5C90)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONPARRYAIDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x15EDECE0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONPARRYBEINGHIT_OFFSET UNITYSDK_OFFSET(0x15EDF950)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15EE4640)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_OPENCROSSHAIRWINDOW_OFFSET UNITYSDK_OFFSET(0x15ED9B90)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REFRESHCROSSHAIRPROGRESS_OFFSET UNITYSDK_OFFSET(0x15ED9850)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REGISTERAIMCUSTOMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15ED9380)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15EDEF60)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REMOVEMONSTERBYGROUP_OFFSET UNITYSDK_OFFSET(0x15EEA6B0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REPARENT_OFFSET UNITYSDK_OFFSET(0x15EE6C80)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_RESETCROSSHAIRFOLLOW_OFFSET UNITYSDK_OFFSET(0x15ED92E0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETAVATARPARRYANIMPARAM_OFFSET UNITYSDK_OFFSET(0x15EE4160)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETBOSSPARRYANIMPARAM_OFFSET UNITYSDK_OFFSET(0x15EE4370)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETCROSSHAIRPROGRESS_OFFSET UNITYSDK_OFFSET(0x15EDAE10)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETCROSSHAIRVISIBLE_OFFSET UNITYSDK_OFFSET(0x15EDB0E0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETMONOTRIGGEREVENTSUBPROXYSWEEPCHECK_OFFSET UNITYSDK_OFFSET(0x15EE91F0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETMUTECAMERAFIELDQUADRANT_OFFSET UNITYSDK_OFFSET(0x15EDEF10)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x15EE5500)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SET_ISMUTECAMERAFIELDQUADRANT_OFFSET UNITYSDK_OFFSET(0x15EDEF00)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTAVATARRESETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x15EDD970)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSPARRYATTACKMOVE_OFFSET UNITYSDK_OFFSET(0x15EE3320)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSPARRYATTACK_OFFSET UNITYSDK_OFFSET(0x15EE2F40)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSRETURNPARENT_OFFSET UNITYSDK_OFFSET(0x15EE3C80)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SUBSCRIBEAIMPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x15ED96B0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SYNCLASERTARGETTOAVATARLOCALPOS_OFFSET UNITYSDK_OFFSET(0x15EEAF20)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_TRYSUBSCRIBEBOSSAIMMOVE_OFFSET UNITYSDK_OFFSET(0x15EDAB60)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNREGISTERAIMCUSTOMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15EDA660)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15EDF170)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNSUBSCRIBEBOSSAIMMOVE_OFFSET UNITYSDK_OFFSET(0x15EDA490)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAIMPOSITION_OFFSET UNITYSDK_OFFSET(0x15EDC430)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAIM_OFFSET UNITYSDK_OFFSET(0x15EDB540)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAVATARMOVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x15EDD140)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAVATARROTATIONRESET_OFFSET UNITYSDK_OFFSET(0x15EDD4D0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATELOCKTARGET_OFFSET UNITYSDK_OFFSET(0x15EDB6C0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEPARRYATTACK_OFFSET UNITYSDK_OFFSET(0x15EDFE30)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEPARRYRETURN_OFFSET UNITYSDK_OFFSET(0x15EE1AD0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EEB5D0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15EEB310)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__INIT_B__134_2_OFFSET UNITYSDK_OFFSET(0x15EEB620)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15EEB6F0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x15EEB780)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15EEB810)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15EEB8B0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15EEB940)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15EEB9D0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int HighLightAirCombatSubSystem_TypeDefinitionIndex = 43167;

	class HighLightAirCombatSubSystem
	{
	public:
		static ::System::Boolean* StaticGet_OffsetByAvatarUseLocalAix()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HighLightAirCombatSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC50);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HighLightAirCombatSubSystem_TypeDefinitionIndex)->GetStaticField(0xFC58);
		}
		// static const ::System::Single CrosshairFollowSharpness; // 0x0
		// static const ::System::Single CrosshairMaxMovePerSecond; // 0x0
		::UnityEngine::Transform* _bossModelOriginalParent; // 0x10
		::UnityEngine::Transform* _bossModelTransform; // 0x18
		::NPMDJLIFFLE* _avatarModel; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _dicMonsterConfigs; // 0x28
		::MoleMole::Config::ConfigBossAirCombatParryAttack* _currentParryConfig; // 0x30
		::DKDEPLEBEDP* _bossAnimatorCom; // 0x38
		::MoleMole::EntityHandle _crosshairHudTarget; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _dicRuntimeMonsters; // 0x50
		::MoleMole::UIInLevelGamePlayButtonSoloAidChildWindowController* _cachedSoloAidBtnCtrl; // 0x58
		::MoleMole::EntityHandle _aimTrackedBossHandle; // 0x60
		::UnityEngine::Transform* _bossParryChasePoint; // 0x70
		::UnityEngine::AnimationCurve* _parryReturnCurveObj; // 0x78
		::UnityEngine::Transform* _avatarRoot; // 0x80
		::UnityEngine::AnimationCurve* _parryMoveCurve; // 0x88
		::UnityEngine::AnimationCurve* _avatarRotationResetCurve; // 0x90
		::MoleMole::EntityHandle _boss; // 0x98
		::System::Collections::Generic::Dictionary_2<::FJDEJEDKECH, ::System::Collections::Generic::List_1<::UnityEngine::Animator*>*>* _dicAnimators; // 0xA8
		::DIEIPDIKCHK* _bossFinalMoveComponent; // 0xB0
		::MoleMole::UIInLevelRamielCrosshairChildWindowController* _crosshairController; // 0xB8
		::MoleMole::Config::HighLightAirCombatConfig* _config; // 0xC0
		::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::Vector3>>* _avatarVelocityWindow; // 0xC8
		::MoleMole::EntityHandle _lockedEntity; // 0xD0
		::UnityEngine::GameObject* _root; // 0xE0
		::MoleMole::EntityHandle _avatar; // 0xE8
		::System::Collections::Generic::Dictionary_2<::FJDEJEDKECH, ::HLGDDPACMML_1<::System::Single>*>* _dicTimeScales; // 0xF8
		::UnityEngine::Transform* _laserTargetAttachPoint; // 0x100
		::UnityEngine::Vector3 _parryReturnStartPos; // 0x108
		::UnityEngine::Vector2 _crosshairHudPos; // 0x114
		::System::Int32 CircleCount; // 0x11C
		::System::Boolean _isLastFramePause; // 0x120
		::System::Boolean _isAvatarRotationResetting; // 0x121
		::System::Boolean _hasCrosshairHudPos; // 0x122
		::System::Boolean _isParrying; // 0x123
		::System::Single _avatarRotationResetTimer; // 0x124
		::System::Single _parryReturnTimer; // 0x128
		::System::Boolean setBossParryParent; // 0x12C
		::System::Boolean useFirstReturnFrame; // 0x12D
		::System::Boolean _isParryMoving; // 0x12E
		::System::Boolean _parryAidBtnCreatedByUs; // 0x12F
		::UnityEngine::Quaternion _avatarRotationResetStartRot; // 0x130
		::System::Single maxWarpSpeed; // 0x140
		::System::Boolean _IsMuteCameraFieldQuadrant_k__BackingField; // 0x144
		::System::Boolean _crosshairVisible; // 0x145
		::System::Boolean _isParryReturning; // 0x146
		::System::Boolean _crosshairEnabled; // 0x147
		::System::Single _curTime; // 0x148
		::System::Single _avatarRotationResetDuration; // 0x14C
		::System::Single _parryMoveTimer; // 0x150
		::System::Single _parryRootMotionOffsetZScale; // 0x154
		::System::Single _pauseLength; // 0x158
		::System::Boolean _showTips; // 0x15C
		::System::Boolean useFirstFrame; // 0x15D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void InitAim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITAIM_OFFSET))(this);
		}

		::System::Void DisposeAim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAIM_OFFSET))(this);
		}

		::System::Void TrySubscribeBossAimMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_TRYSUBSCRIBEBOSSAIMMOVE_OFFSET))(this);
		}

		::System::Void UnsubscribeBossAimMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNSUBSCRIBEBOSSAIMMOVE_OFFSET))(this);
		}

		::System::Void RegisterAimCustomProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REGISTERAIMCUSTOMPROPERTIES_OFFSET))(this);
		}

		::System::Void UnregisterAimCustomProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNREGISTERAIMCUSTOMPROPERTIES_OFFSET))(this);
		}

		::System::Void SubscribeAimPropertyChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SUBSCRIBEAIMPROPERTYCHANGE_OFFSET))(this);
		}

		::System::Void OpenCrosshairWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_OPENCROSSHAIRWINDOW_OFFSET))(this);
		}

		::System::Void CloseCrosshairWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CLOSECROSSHAIRWINDOW_OFFSET))(this);
		}

		::System::Void CloseCrosshairController(::MoleMole::UIInLevelRamielCrosshairChildWindowController* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelRamielCrosshairChildWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CLOSECROSSHAIRCONTROLLER_OFFSET))(this, controller);
		}

		::System::Void SetCrosshairVisible(::System::Boolean visible, ::UnityEngine::Vector2 visibleHudPos, ::System::Boolean hasVisibleHudPos)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETCROSSHAIRVISIBLE_OFFSET))(this, visible, visibleHudPos, hasVisibleHudPos);
		}

		::System::Void InitCrosshairFollow(::UnityEngine::Vector2 hudPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITCROSSHAIRFOLLOW_OFFSET))(this, hudPos);
		}

		::System::Void ResetCrosshairFollow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_RESETCROSSHAIRFOLLOW_OFFSET))(this);
		}

		::System::Void UpdateAim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAIM_OFFSET))(this);
		}

		::System::Void UpdateAimPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAIMPOSITION_OFFSET))(this);
		}

		::System::Void ApplyCrosshairPosition(::UnityEngine::Vector2 rawHudPos, ::System::Boolean immediate)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_APPLYCROSSHAIRPOSITION_OFFSET))(this, rawHudPos, immediate);
		}

		::System::Void UpdateLockTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATELOCKTARGET_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetEntityWorldPos(::MoleMole::EntityHandle handle)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYWORLDPOS_OFFSET))(this, handle);
		}

		::UnityEngine::Vector3 GetCrosshairWorldPos(::MoleMole::EntityHandle handle)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETCROSSHAIRWORLDPOS_OFFSET))(this, handle);
		}

		::UnityEngine::Vector2 GetEntityScreenPos(::MoleMole::EntityHandle handle)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYSCREENPOS_OFFSET))(this, handle);
		}

		::UnityEngine::Vector2 GetEntityHudLocalPos(::MoleMole::EntityHandle handle)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETENTITYHUDLOCALPOS_OFFSET))(this, handle);
		}

		::System::Void OnAimPropertyChange(::System::UInt32 fighterID, ::MoleMole::Config::BaseProperty propertyType, ::System::String* customType, ::System::Double oldValue, ::System::Double newValue)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAIMPROPERTYCHANGE_OFFSET))(this, fighterID, propertyType, customType, oldValue, newValue);
		}

		::System::Void RefreshCrosshairProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REFRESHCROSSHAIRPROGRESS_OFFSET))(this);
		}

		::System::Void SetCrosshairProgress(::System::Single ratio)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETCROSSHAIRPROGRESS_OFFSET))(this, ratio);
		}

		::System::Void InitAvatarMoveVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITAVATARMOVEVELOCITY_OFFSET))(this);
		}

		::System::Void DisposeAvatarMoveVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAVATARMOVEVELOCITY_OFFSET))(this);
		}

		::System::Void DisposeAvatarRotationReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEAVATARROTATIONRESET_OFFSET))(this);
		}

		::System::Void UpdateAvatarMoveVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAVATARMOVEVELOCITY_OFFSET))(this);
		}

		::System::Void UpdateAvatarRotationReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEAVATARROTATIONRESET_OFFSET))(this);
		}

		::System::Void StartAvatarResetLocalRotation(::System::Single duration, ::System::String* curveName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTAVATARRESETLOCALROTATION_OFFSET))(this, duration, curveName);
		}

		::AEPJMBNBGNL* GetBattleSkillUILogic()
		{
			return ((::AEPJMBNBGNL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETBATTLESKILLUILOGIC_OFFSET))(this);
		}

		::System::Void InitParryAid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITPARRYAID_OFFSET))(this);
		}

		::System::Void DisposeParryAid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEPARRYAID_OFFSET))(this);
		}

		::System::Void OnParryAidBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONPARRYAIDBTNCLICKED_OFFSET))(this);
		}

		::System::Boolean get_IsMuteCameraFieldQuadrant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ISMUTECAMERAFIELDQUADRANT_OFFSET))(this);
		}

		::System::Void set_IsMuteCameraFieldQuadrant(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SET_ISMUTECAMERAFIELDQUADRANT_OFFSET))(this, value);
		}

		::System::Void SetMuteCameraFieldQuadrant(::System::Boolean mute)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETMUTECAMERAFIELDQUADRANT_OFFSET))(this, mute);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void OnBossParryFrameEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSPARRYFRAMEEND_OFFSET))(this);
		}

		::System::Void InitParryAttack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INITPARRYATTACK_OFFSET))(this);
		}

		::System::Void UpdateParryAttack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEPARRYATTACK_OFFSET))(this);
		}

		::System::Void OnAfterLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAFTERLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void FinishBossParryMove(::UnityEngine::Vector3 targetWorldPos, ::UnityEngine::Vector3 offsetLocal)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_FINISHBOSSPARRYMOVE_OFFSET))(this, targetWorldPos, offsetLocal);
		}

		::UnityEngine::Vector3 CalcParryTargetWorldPos(::UnityEngine::Vector3 offset)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CALCPARRYTARGETWORLDPOS_OFFSET))(this, offset);
		}

		::System::Boolean IsParryMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ISPARRYMOVING_OFFSET))(this);
		}

		::System::Void UpdateParryReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_UPDATEPARRYRETURN_OFFSET))(this);
		}

		::System::Void FinishBossParryReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_FINISHBOSSPARRYRETURN_OFFSET))(this);
		}

		::System::Void DisposeParryAttack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSEPARRYATTACK_OFFSET))(this);
		}

		::System::Void StartBossParryAttack(::System::String* configKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSPARRYATTACK_OFFSET))(this, configKey);
		}

		::System::Void StartBossReturnParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSRETURNPARENT_OFFSET))(this);
		}

		::System::Void OnParryBeingHit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONPARRYBEINGHIT_OFFSET))(this);
		}

		::System::Void StartBossParryAttackMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_STARTBOSSPARRYATTACKMOVE_OFFSET))(this);
		}

		::System::Void OnBossParryMoveComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSPARRYMOVECOMPLETE_OFFSET))(this);
		}

		::System::Void SetAvatarParryAnimParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETAVATARPARRYANIMPARAM_OFFSET))(this);
		}

		::System::Void SetBossParryAnimParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETBOSSPARRYANIMPARAM_OFFSET))(this);
		}

		::System::Boolean get_EnableUpdateWhenGamePause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ISACTIVE_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_Avatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_AVATAR_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_Boss()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_BOSS_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_Root()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GET_ROOT_OFFSET))(this);
		}

		static ::System::Boolean IsInParryMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ISINPARRYMODE_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnMonsterEnable(::System::Boolean enable, ::MoleMole::Battle::Entity* monster)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONMONSTERENABLE_OFFSET))(this, enable, monster);
		}

		::System::Void OnBossEnable(::System::Boolean enable, ::MoleMole::Battle::Entity* monster)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONBOSSENABLE_OFFSET))(this, enable, monster);
		}

		::System::Void OnAvatarEnable(::MoleMole::Battle::Entity* avatar)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONAVATARENABLE_OFFSET))(this, avatar);
		}

		::System::Void MuteDither(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_MUTEDITHER_OFFSET))(this, entity);
		}

		::System::Void Reparent(::MoleMole::Battle::Entity* e)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REPARENT_OFFSET))(this, e);
		}

		::System::Void Init(::UnityEngine::GameObject* g, ::MoleMole::Config::HighLightAirCombatConfig* c)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Config::HighLightAirCombatConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_INIT_OFFSET))(this, g, c);
		}

		::System::Void SetMonoTriggerEventSubProxySweepCheck(::MoleMole::Config::HighLightAirCombatConfig* c)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HighLightAirCombatConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETMONOTRIGGEREVENTSUBPROXYSWEEPCHECK_OFFSET))(this, c);
		}

		::System::Void SetTimeScale(::FJDEJEDKECH timeScaleType, ::System::Single timeScale, ::System::Single duration, ::System::String* curve)
		{
			return ((::System::Void(*)(::PVOID, ::FJDEJEDKECH, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SETTIMESCALE_OFFSET))(this, timeScaleType, timeScale, duration, curve);
		}

		::System::Single GetTimeScale(::FJDEJEDKECH timeScaleType)
		{
			return ((::System::Single(*)(::PVOID, ::FJDEJEDKECH))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETTIMESCALE_OFFSET))(this, timeScaleType);
		}

		::System::Void ChangeAnimatorParam(::System::String* ani, ::System::String* name, ::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_OFFSET))(this, ani, name, value);
		}

		::System::Void ChangeAnimatorParam_1(::System::String* ani, ::System::String* name, ::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_1_OFFSET))(this, ani, name, value);
		}

		::System::Void ChangeAnimatorParam_2(::System::String* ani, ::System::String* name, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_2_OFFSET))(this, ani, name, value);
		}

		::System::Void ChangeAnimatorParam_3(::System::String* ani, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CHANGEANIMATORPARAM_3_OFFSET))(this, ani, name);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid CreateMonsterByGroup(::System::String* name)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_CREATEMONSTERBYGROUP_OFFSET))(this, name);
		}

		::System::Void RemoveMonsterByGroup(::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_REMOVEMONSTERBYGROUP_OFFSET))(this, name);
		}

		::System::Void GotoLength(::System::Single length)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GOTOLENGTH_OFFSET))(this, length);
		}

		::System::Void MuteMoveTips(::System::Boolean mute)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_MUTEMOVETIPS_OFFSET))(this, mute);
		}

		::System::Void AddCircleCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ADDCIRCLECOUNT_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetAvatarBossMiddlePoint(::System::Single ratio)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_GETAVATARBOSSMIDDLEPOINT_OFFSET))(this, ratio);
		}

		::System::Void SyncLaserTargetToAvatarLocalPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_SYNCLASERTARGETTOAVATARLOCALPOS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Void _Init_b__134_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM__INIT_B__134_2_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
