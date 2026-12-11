#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace Proto { class Condition; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::Entities { class LevelPerformanceConfigUnit; }
namespace miHoYo::HYG::Entities { class LucaData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_APPLYSLOTLUCABALL_OFFSET UNITYSDK_OFFSET(0xCA03330)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_BEGINWATCHEVENT_OFFSET UNITYSDK_OFFSET(0xCA03A70)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_CLEARLUCABALLSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xCA04D70)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_CLEARUPGRADEPERFTEMPOBJECTS_OFFSET UNITYSDK_OFFSET(0xCA09E40)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_CONTINUEAFTERUPGRADEPERF_OFFSET UNITYSDK_OFFSET(0xCA0B0D0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_CREATEBALLONSOCKET_OFFSET UNITYSDK_OFFSET(0xCA06AF0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xCA0A220)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_DOUPGRADEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xCA02470)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ENDWATCHEVENT_OFFSET UNITYSDK_OFFSET(0xCA04E60)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_FLUSHUPGRADEPERFONEND_OFFSET UNITYSDK_OFFSET(0xCA02B20)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GETAVAILABLELUCASLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xCA0B910)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GETBRANCHCOUNTFORLEVEL_OFFSET UNITYSDK_OFFSET(0xCA06930)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xCA0B7A0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_ISUPGRADEPERFBUSY_OFFSET UNITYSDK_OFFSET(0xCA02AF0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCA04E40)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_LUCADATALIST_OFFSET UNITYSDK_OFFSET(0xCA07AC0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xCA02B10)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_UPGRADECONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xCA07AB0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_INITGO_OFFSET UNITYSDK_OFFSET(0xCA03D20)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCA08940)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCA094E0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONINIT_OFFSET UNITYSDK_OFFSET(0xCA09000)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONLUCABOTTLECHANGED_OFFSET UNITYSDK_OFFSET(0xCA0B700)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONPACKETCHANGED_OFFSET UNITYSDK_OFFSET(0xCA07AD0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONPLANETTREEDATACHANGED_OFFSET UNITYSDK_OFFSET(0xCA0B7B0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONUPGRADEREADYRECHECKTICK_OFFSET UNITYSDK_OFFSET(0xCA07600)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYBRANCHWINDINGANIM_OFFSET UNITYSDK_OFFSET(0xCA0B250)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYLUCAROOTSTARTVFX_OFFSET UNITYSDK_OFFSET(0xCA07340)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYLUCASLOTCHANGEVFX_OFFSET UNITYSDK_OFFSET(0xCA0B400)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_READFROM_OFFSET UNITYSDK_OFFSET(0xCA07BA0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_REFRESHBALL_OFFSET UNITYSDK_OFFSET(0xCA0A080)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_REFRESHUPGRADEREADYVFX_OFFSET UNITYSDK_OFFSET(0xCA05010)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_RESTORELUCABALLSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xCA07150)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SCHEDULEUPGRADEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xCA02C80)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SCHEDULEUPGRADEREADYRECHECK_OFFSET UNITYSDK_OFFSET(0xCA078C0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SENDREQ_OFFSET UNITYSDK_OFFSET(0xCA08DD0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETBRANCH_OFFSET UNITYSDK_OFFSET(0xCA08400)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETLUCABALLTEMPORARY_OFFSET UNITYSDK_OFFSET(0xCA02FF0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETLUCABALL_OFFSET UNITYSDK_OFFSET(0xCA05920)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xCA0A160)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCA04E50)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_UPGRADECONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xCA0B240)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_SHOWSLOTEMPTYBALL_OFFSET UNITYSDK_OFFSET(0xCA09200)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_STOPUPGRADEREADYVFX_OFFSET UNITYSDK_OFFSET(0xCA05830)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_TEST_OFFSET UNITYSDK_OFFSET(0xCA03C20)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_WRITETO_OFFSET UNITYSDK_OFFSET(0xCA0B870)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA0B230)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA0A310)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE__ONINIT_B__6_0_OFFSET UNITYSDK_OFFSET(0xCA09DC0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE__READFROM_B__10_0_OFFSET UNITYSDK_OFFSET(0xCA0A170)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xCA07B80)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCA02FE0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCA0B6F0)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCA0B860)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlanetTree_TypeDefinitionIndex = 15226;

	class EICPlanetTree : public ::miHoYo::HYG::Entities::EICStaticGridEntity
	{
	public:
		static ::System::UInt32* StaticGet_CampsiteTaskId()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(EICPlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AA0, 1);
		}
		// static const ::System::String* UpgradeReadyVfxPath; // 0x0
		// static const ::System::UInt32 _friendHouseConfigId = 0x138AF; // 0x0
		// static const ::System::Single UpgradePerfFallbackSeconds; // 0x0
		// static const ::System::Single UpgradeReadyRecheckInterval; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _tempGo; // 0xA0
		::System::Collections::Generic::List_1<::System::Int32>* _order; // 0xA8
		::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* _lcGameplayEvent; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* _lucaTempSwapTarget; // 0xB8
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _upgradeTag; // 0xC0
		::A31361E991C8D372* _root; // 0xC8
		::UnityEngine::Transform* _branchParent; // 0xD0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>* _LucaDataList_k__BackingField; // 0xD8
		::System::Collections::Generic::List_1<::Proto::Condition*>* _UpgradeConditionList_k__BackingField; // 0xE0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* _lucaSocketInOrder; // 0xE8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _lucaOnBranch; // 0xF0
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _fullUpdateVfx; // 0xF8
		::UnityEngine::Transform* mainGo; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* _lucaTempSwapSnapshot; // 0x108
		::miHoYo::HYG::Entities::LCStateManager* _lcStateManager; // 0x110
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LevelPerformanceConfigUnit*>* performanceConfigUnits; // 0x118
		::System::Collections::Generic::List_1<::System::Action*>* _upgradePerfOnEnd; // 0x120
		::System::Int32 _upgradeReadyVfxLoggedState; // 0x128
		::System::Int32 _Level_k__BackingField; // 0x12C
		::System::Int32 _upgradeReadySignatureLevel; // 0x130
		::System::Boolean _upgradePerfPlaying; // 0x134
		::System::Boolean _CanUpgrade_k__BackingField; // 0x135
		::System::Byte _padding0[0x2];
		::System::Int32 _upgradeReadySignatureOwned; // 0x138
		::miHoYo::HYG::GameplayTags::GameplayTag dummyLoop; // 0x13C
		::System::Boolean _upgradeReadyRecheckScheduled; // 0x140
		::System::Boolean _upgradePerfPending; // 0x141
		::System::Boolean _goInited; // 0x142
		::System::Byte _padding1[0x5];
		::miHoYo::HYG::VFXHandle _upgradeReadyVfxHandle; // 0x148
		::System::Int32 _upgradePerfSeq; // 0x158
		::System::Int32 _upgradeReadySignatureOwner; // 0x15C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE__CCTOR_OFFSET))();
		}

		::System::Void DoUpgradePerformance(::System::Action* E75A9DFA70ED8BE3, ::System::Int32 FC3FC2DF7AFB0C21)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_DOUPGRADEPERFORMANCE_OFFSET))(this, E75A9DFA70ED8BE3, FC3FC2DF7AFB0C21);
		}

		::System::Boolean ScheduleUpgradePerformance(::System::Int32 FC3FC2DF7AFB0C21, ::System::Single FB2C6F4482CA0EC8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SCHEDULEUPGRADEPERFORMANCE_OFFSET))(this, FC3FC2DF7AFB0C21, FB2C6F4482CA0EC8);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean SetLucaBallTemporary(::System::Int32 F695C577F2E16AE5, ::System::UInt32 B99797412924141D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETLUCABALLTEMPORARY_OFFSET))(this, F695C577F2E16AE5, B99797412924141D);
		}

		::System::Void BeginWatchEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_BEGINWATCHEVENT_OFFSET))(this);
		}

		::System::Void Test()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_TEST_OFFSET))(this);
		}

		::System::Int32 get_MaxLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_MAXLEVEL_OFFSET))(this);
		}

		::System::Void InitGo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_INITGO_OFFSET))(this);
		}

		::System::Void ClearLucaBallSnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_CLEARLUCABALLSNAPSHOT_OFFSET))(this);
		}

		::System::Int32 get_Level()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EndWatchEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ENDWATCHEVENT_OFFSET))(this);
		}

		::System::Void RefreshUpgradeReadyVfx()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_REFRESHUPGRADEREADYVFX_OFFSET))(this);
		}

		::System::Void SetLucaBall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETLUCABALL_OFFSET))(this);
		}

		::System::Boolean get_IsUpgradePerfBusy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_ISUPGRADEPERFBUSY_OFFSET))(this);
		}

		::System::Void RestoreLucaBallSnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_RESTORELUCABALLSNAPSHOT_OFFSET))(this);
		}

		::miHoYo::HYG::VFXHandle PlayLucaRootStartVfx(::System::String* B26A5E434881FCF1)
		{
			return ((::miHoYo::HYG::VFXHandle(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYLUCAROOTSTARTVFX_OFFSET))(this, B26A5E434881FCF1);
		}

		::System::Void OnUpgradeReadyRecheckTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONUPGRADEREADYRECHECKTICK_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::Condition*>* get_UpgradeConditionList()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Condition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_UPGRADECONDITIONLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>* get_LucaDataList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_LUCADATALIST_OFFSET))(this);
		}

		::System::Void OnPacketChanged(::System::Object* B54270223281F7A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONPACKETCHANGED_OFFSET))(this, B54270223281F7A3);
		}

		::System::Void StopUpgradeReadyVfx()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_STOPUPGRADEREADYVFX_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CreateBallOnSocket(::System::UInt32 A798D77589A1327C, ::System::Int32 F695C577F2E16AE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_CREATEBALLONSOCKET_OFFSET))(this, A798D77589A1327C, F695C577F2E16AE5);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void FlushUpgradePerfOnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_FLUSHUPGRADEPERFONEND_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void SendReq(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SENDREQ_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONINIT_OFFSET))(this);
		}

		::System::Void ApplySlotLucaBall(::System::Int32 F695C577F2E16AE5, ::System::UInt32 B99797412924141D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_APPLYSLOTLUCABALL_OFFSET))(this, F695C577F2E16AE5, B99797412924141D);
		}

		::System::Void ScheduleUpgradeReadyRecheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SCHEDULEUPGRADEREADYRECHECK_OFFSET))(this);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void _OnInit_b__6_0(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE__ONINIT_B__6_0_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void ClearUpgradePerfTempObjects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_CLEARUPGRADEPERFTEMPOBJECTS_OFFSET))(this);
		}

		::System::Void RefreshBall(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_REFRESHBALL_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::System::Void set_CanUpgrade(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_CANUPGRADE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ReadFrom_b__10_0(::Proto::Condition* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE__READFROM_B__10_0_OFFSET))(this, FB8DE5CB89BC8E69);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void ContinueAfterUpgradePerf(::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_CONTINUEAFTERUPGRADEPERF_OFFSET))(this, E75A9DFA70ED8BE3);
		}

		static ::System::Int32 GetBranchCountForLevel(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GETBRANCHCOUNTFORLEVEL_OFFSET))(B87F71C1D8C0A03E);
		}

		::System::Void ShowSlotEmptyBall(::System::Int32 F695C577F2E16AE5, ::System::Boolean E36E3AC6CBC0E04D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SHOWSLOTEMPTYBALL_OFFSET))(this, F695C577F2E16AE5, E36E3AC6CBC0E04D);
		}

		::System::Void set_UpgradeConditionList(::System::Collections::Generic::List_1<::Proto::Condition*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::Condition*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SET_UPGRADECONDITIONLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PlayBranchWindingAnim(::System::Int32 F695C577F2E16AE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYBRANCHWINDINGANIM_OFFSET))(this, F695C577F2E16AE5);
		}

		::miHoYo::HYG::VFXHandle PlayLucaSlotChangeVfx(::System::Int32 F695C577F2E16AE5, ::System::String* B26A5E434881FCF1)
		{
			return ((::miHoYo::HYG::VFXHandle(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_PLAYLUCASLOTCHANGEVFX_OFFSET))(this, F695C577F2E16AE5, B26A5E434881FCF1);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnLucaBottleChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONLUCABOTTLECHANGED_OFFSET))(this);
		}

		::System::Void SetBranch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_SETBRANCH_OFFSET))(this);
		}

		::System::Boolean get_CanUpgrade()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GET_CANUPGRADE_OFFSET))(this);
		}

		::System::Void OnPlanetTreeDataChanged(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_ONPLANETTREEDATACHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Int32 GetAvailableLucaSlotCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_GETAVAILABLELUCASLOTCOUNT_OFFSET))(this);
		}
	};
}
