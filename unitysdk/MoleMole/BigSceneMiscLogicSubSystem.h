#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIPDEJOCNOB.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JHLILFMKIEF.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/BigSceneMiscLogicSubSystem_StoryModeMonsterAdjustmentFlags.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/OCMLJFHFPGB.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/MoleMole/BigSceneCommonSkillConfig.h"

class CFFDBCEAGIA;
class CMIIFPHJMEJ;
class DAEJAHEKLGF;
class GJGLGIGLOMC;
class HJHDHIOGGAI;
class IKAHODGBBDH;
class KMMLNOFPEHH;
class PDEAKABCPII;
namespace MoleMole { class BigSceneMiscLogicSubSystem_BigSceneCommonSkill; }
namespace MoleMole { class BigSceneMiscLogicSubSystem_DebugView; }
namespace MoleMole { class BigSceneMiscLogicSubSystem_HiddenRenderLayer; }
namespace MoleMole { class BigSceneMiscLogicSubSystem_TwoGroupsVisibility; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ADDCOMMONSKILLRUNTIMETAG_OFFSET UNITYSDK_OFFSET(0x1450A0A0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ADDSKILL_OFFSET UNITYSDK_OFFSET(0x14509CE0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_BIGSCENETELEPORTFADEOUTBEGIN_OFFSET UNITYSDK_OFFSET(0x14504620)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_BIGSCENETELEPORTFADEOUTEND_OFFSET UNITYSDK_OFFSET(0x14504800)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CALLSIMPLEMOVETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x14509300)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CHECKISCURRTRACKEDQUESTSTORYMODELOCKED_OFFSET UNITYSDK_OFFSET(0x14504E90)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CLEARHIDDENRENDERLAYERON_OFFSET UNITYSDK_OFFSET(0x14503C10)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CLEARTWOGROUPSVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14503C60)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_COMMONSKILLONAWAKE_OFFSET UNITYSDK_OFFSET(0x14503680)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_COMMONSKILLONDESTROY_OFFSET UNITYSDK_OFFSET(0x14503CB0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_DISPATCHABILITYEVENT_OFFSET UNITYSDK_OFFSET(0x14505670)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_DISPATCHGROUPABILITYEVENT_OFFSET UNITYSDK_OFFSET(0x14505850)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ENTERBATTLESTATISTICS_OFFSET UNITYSDK_OFFSET(0x14506750)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_EXITBATTLESTATISTICS_OFFSET UNITYSDK_OFFSET(0x14506CF0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_FLIPBATTLESTATISTICSWHENTEAMRELOAD_OFFSET UNITYSDK_OFFSET(0x145088E0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETACTIVATEDCOMMONSKILLTYPE_OFFSET UNITYSDK_OFFSET(0x1450A2D0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETLOADINGPAGETIPSTITLEBYTRANSITIONID_OFFSET UNITYSDK_OFFSET(0x14504A00)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETMAXACCUMULATIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14505170)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETPROPERTYADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14504C20)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETSTORYMODEMONSTERADJUSTMENTFLAGS_OFFSET UNITYSDK_OFFSET(0x14504BC0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GET_LASTTELEPORTEVENT_OFFSET UNITYSDK_OFFSET(0x145049E0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_HASINBATTLEENEMYMONSTERALIVE_OFFSET UNITYSDK_OFFSET(0x14508420)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONANYSIMPLEMOVETASKFINISHED_OFFSET UNITYSDK_OFFSET(0x14507090)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x145035C0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14503980)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONDYNAMICEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x14507130)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONENTITYENTERBATTLESTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14506E70)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x145060D0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONTELEPORTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14503D60)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPHIDDENRENDERLAYERON_OFFSET UNITYSDK_OFFSET(0x145094E0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPSCENEGAMEOBJECTSSWITCHER_OFFSET UNITYSDK_OFFSET(0x14509A10)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPTWOGROUPSVISIBILITY_OFFSET UNITYSDK_OFFSET(0x145095C0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHHIDDENRENDERLAYERON_OFFSET UNITYSDK_OFFSET(0x14509470)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHSCENEGAMEOBJECTSSWITCHER_OFFSET UNITYSDK_OFFSET(0x14509630)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHTWOGROUPSVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14509550)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REFRESHACTIVATEDSKILL_OFFSET UNITYSDK_OFFSET(0x14509FE0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTERABILITYEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x14505470)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTERBASEEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x145074D0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x14505AA0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVECOMMONSKILLRUNTIMETAG_OFFSET UNITYSDK_OFFSET(0x1450A250)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVESIMPLEMOVETASKGRAPHCALLBACK_OFFSET UNITYSDK_OFFSET(0x14508FD0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVESKILL_OFFSET UNITYSDK_OFFSET(0x14509E50)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SENDTELEPORTEVENT_OFFSET UNITYSDK_OFFSET(0x14504000)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SETSIMPLEMOVETASKGRAPHCALLBACK_OFFSET UNITYSDK_OFFSET(0x14508E20)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SET_LASTTELEPORTEVENT_OFFSET UNITYSDK_OFFSET(0x145049F0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SHOWTELEPORTPOINTNAMETIP_OFFSET UNITYSDK_OFFSET(0x14504AC0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SPECIALCOOPUPLOADSTATISTICS_OFFSET UNITYSDK_OFFSET(0x14508690)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TRYSHOWTELEPORTPOINTNAMETIP_OFFSET UNITYSDK_OFFSET(0x14503E40)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTERABILITYEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x145055E0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTERBASEEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x14507C20)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x14505E30)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1450A330)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__GENUPLOAD_OFFSET UNITYSDK_OFFSET(0x14508320)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__SENDAVATARCHANGE_OFFSET UNITYSDK_OFFSET(0x14505330)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1450A720)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1450A7B0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x1450A840)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x1450A8D0)
#define MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x1450A960)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneMiscLogicSubSystem_TypeDefinitionIndex = 41100;

	class BigSceneMiscLogicSubSystem
	{
	public:
		// static const ::System::String* PassTimeRecordReasonEnterBattleStatistics; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _inBattleMonsters; // 0x10
		::MoleMole::EntityHandle _localAvatar; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _skills; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::ValueTuple_3<::Foundation::ViewObject::ViewObjectHandle, ::System::Int32, ::System::Action*>>* _simpleMoveTaskGraphCallbacks; // 0x30
		::MoleMole::BigSceneMiscLogicSubSystem_DebugView* _debugView; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* SceneGameObjectsSwitcherStack; // 0x40
		::MoleMole::BigSceneMiscLogicSubSystem_HiddenRenderLayer* _hiddenRenderLayer; // 0x48
		::DBDHGLDHFOD_2<::System::UInt16, ::JHLILFMKIEF>* _dynamicEventListenerMap; // 0x50
		::System::Action_1<::HJHDHIOGGAI*>* _dynamicEventDelegate; // 0x58
		::System::Collections::Generic::List_1<::GJGLGIGLOMC*>* _abilityEventListenerMap; // 0x60
		::MoleMole::BigSceneMiscLogicSubSystem_BigSceneCommonSkill* _activatedSkill; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::DAEJAHEKLGF*>* SceneGameObjectsSwitchers; // 0x70
		::MoleMole::BigSceneMiscLogicSubSystem_TwoGroupsVisibility* _twoGroupsVisibility; // 0x78
		::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* _runtimeTags; // 0x80
		::System::Int32 _teleportNewsBubbleTipID; // 0x88
		::System::ValueTuple_2<::NPJBJDGNDLA, ::System::Int32> _LastTeleportEvent_k__BackingField; // 0x8C
		::MoleMole::BigSceneMiscLogicSubSystem_StoryModeMonsterAdjustmentFlags _storyModeMonsterAdjustmentFlags; // 0x94
		::System::Boolean _isInBattle; // 0x96
		::System::Byte _padding0[0x1];
		::OCMLJFHFPGB _dynamicEventMask; // 0x98
		::OCMLJFHFPGB _cachedEventMask; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnTeleportCompleted(::KMMLNOFPEHH* teleportInstance)
		{
			return ((::System::Void(*)(::PVOID, ::KMMLNOFPEHH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONTELEPORTCOMPLETED_OFFSET))(this, teleportInstance);
		}

		::System::Void BigSceneTeleportFadeOutBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_BIGSCENETELEPORTFADEOUTBEGIN_OFFSET))(this);
		}

		::System::Void BigSceneTeleportFadeOutEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_BIGSCENETELEPORTFADEOUTEND_OFFSET))(this);
		}

		::System::ValueTuple_2<::NPJBJDGNDLA, ::System::Int32> get_LastTeleportEvent()
		{
			return ((::System::ValueTuple_2<::NPJBJDGNDLA, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GET_LASTTELEPORTEVENT_OFFSET))(this);
		}

		::System::Void set_LastTeleportEvent(::System::ValueTuple_2<::NPJBJDGNDLA, ::System::Int32> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::NPJBJDGNDLA, ::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SET_LASTTELEPORTEVENT_OFFSET))(this, value);
		}

		::System::Void SendTeleportEvent(::NPJBJDGNDLA graphEvent, ::System::Int32 teleportID)
		{
			return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SENDTELEPORTEVENT_OFFSET))(this, graphEvent, teleportID);
		}

		::System::Void TryShowTeleportPointNameTip(::KMMLNOFPEHH* teleportInstance)
		{
			return ((::System::Void(*)(::PVOID, ::KMMLNOFPEHH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_TRYSHOWTELEPORTPOINTNAMETIP_OFFSET))(this, teleportInstance);
		}

		static ::System::String* GetLoadingPageTipsTitleByTransitionID(::System::Int32 transitionID)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETLOADINGPAGETIPSTITLEBYTRANSITIONID_OFFSET))(transitionID);
		}

		static ::System::Void ShowTeleportPointNameTip(::System::Int32 tipID, ::System::String* teleportPointName)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SHOWTELEPORTPOINTNAMETIP_OFFSET))(tipID, teleportPointName);
		}

		::MoleMole::BigSceneMiscLogicSubSystem_StoryModeMonsterAdjustmentFlags GetStoryModeMonsterAdjustmentFlags(::System::Boolean reset)
		{
			return ((::MoleMole::BigSceneMiscLogicSubSystem_StoryModeMonsterAdjustmentFlags(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETSTORYMODEMONSTERADJUSTMENTFLAGS_OFFSET))(this, reset);
		}

		::System::Single GetPropertyAdjustment(::MoleMole::Config::BaseProperty property)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETPROPERTYADJUSTMENT_OFFSET))(this, property);
		}

		::System::Single GetMaxAccumulationAdjustment()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETMAXACCUMULATIONADJUSTMENT_OFFSET))(this);
		}

		static ::System::Boolean CheckIsCurrTrackedQuestStoryModeLocked(::PDEAKABCPII*& curPresetRule, ::System::Boolean isStrict)
		{
			return ((::System::Boolean(*)(::PDEAKABCPII*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CHECKISCURRTRACKEDQUESTSTORYMODELOCKED_OFFSET))(curPresetRule, isStrict);
		}

		::System::Void _SendAvatarChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__SENDAVATARCHANGE_OFFSET))(this);
		}

		::System::Void RegisterAbilityEventListener(::GJGLGIGLOMC* listener)
		{
			return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTERABILITYEVENTLISTENER_OFFSET))(this, listener);
		}

		::System::Void UnregisterAbilityEventListener(::GJGLGIGLOMC* listener)
		{
			return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTERABILITYEVENTLISTENER_OFFSET))(this, listener);
		}

		::System::Void DispatchAbilityEvent(::System::String* eventName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_DISPATCHABILITYEVENT_OFFSET))(this, eventName);
		}

		::System::Void DispatchGroupAbilityEvent(::MoleMole::EntityHandle entity, ::Foundation::ViewObject::ViewObjectHandle viewObject, ::System::String* eventName)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::Foundation::ViewObject::ViewObjectHandle, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_DISPATCHGROUPABILITYEVENT_OFFSET))(this, entity, viewObject, eventName);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void OnDynamicEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONDYNAMICEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void RegisterBaseEventListener(::JHLILFMKIEF listener)
		{
			return ((::System::Void(*)(::PVOID, ::JHLILFMKIEF))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REGISTERBASEEVENTLISTENER_OFFSET))(this, listener);
		}

		::System::Void UnregisterBaseEventListener(::JHLILFMKIEF listener)
		{
			return ((::System::Void(*)(::PVOID, ::JHLILFMKIEF))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_UNREGISTERBASEEVENTLISTENER_OFFSET))(this, listener);
		}

		::System::Void EnterBattleStatistics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ENTERBATTLESTATISTICS_OFFSET))(this);
		}

		::System::Void ExitBattleStatistics(::System::Boolean avatarAllKilled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_EXITBATTLESTATISTICS_OFFSET))(this, avatarAllKilled);
		}

		::System::ValueTuple_2<::CMIIFPHJMEJ*, ::AIPDEJOCNOB> _GenUpload(::System::Boolean avatarAllKilled)
		{
			return ((::System::ValueTuple_2<::CMIIFPHJMEJ*, ::AIPDEJOCNOB>(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM__GENUPLOAD_OFFSET))(this, avatarAllKilled);
		}

		::System::Void SpecialCoopUploadStatistics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SPECIALCOOPUPLOADSTATISTICS_OFFSET))(this);
		}

		::System::Void FlipBattleStatisticsWhenTeamReload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_FLIPBATTLESTATISTICSWHENTEAMRELOAD_OFFSET))(this);
		}

		::System::Void OnEntityEnterBattleStateChanged(::IKAHODGBBDH* evtEnterBattleStateChange)
		{
			return ((::System::Void(*)(::PVOID, ::IKAHODGBBDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONENTITYENTERBATTLESTATECHANGED_OFFSET))(this, evtEnterBattleStateChange);
		}

		::System::Boolean HasInBattleEnemyMonsterAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_HASINBATTLEENEMYMONSTERALIVE_OFFSET))(this);
		}

		::System::Void SetSimpleMoveTaskGraphCallback(::Foundation::ViewObject::ViewObjectHandle graphVo, ::System::Int32 graphID, ::System::Object* task, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::Int32, ::System::Object*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_SETSIMPLEMOVETASKGRAPHCALLBACK_OFFSET))(this, graphVo, graphID, task, callback);
		}

		::System::Void RemoveSimpleMoveTaskGraphCallback(::System::Int32 graphID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVESIMPLEMOVETASKGRAPHCALLBACK_OFFSET))(this, graphID);
		}

		::System::Void CallSimpleMoveTaskCallback(::System::Object* task, ::System::Boolean success)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CALLSIMPLEMOVETASKCALLBACK_OFFSET))(this, task, success);
		}

		::System::Void OnAnySimpleMoveTaskFinished(::CFFDBCEAGIA* simpleMoveFinished)
		{
			return ((::System::Void(*)(::PVOID, ::CFFDBCEAGIA*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ONANYSIMPLEMOVETASKFINISHED_OFFSET))(this, simpleMoveFinished);
		}

		::System::Void PushHiddenRenderLayerOn(::System::UInt32 groupID, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHHIDDENRENDERLAYERON_OFFSET))(this, groupID, tag);
		}

		::System::Void PopHiddenRenderLayerOn(::System::UInt32 groupID, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPHIDDENRENDERLAYERON_OFFSET))(this, groupID, tag);
		}

		::System::Void ClearHiddenRenderLayerOn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CLEARHIDDENRENDERLAYERON_OFFSET))(this);
		}

		::System::Void PushTwoGroupsVisibility(::System::UInt32 groupID, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHTWOGROUPSVISIBILITY_OFFSET))(this, groupID, tag);
		}

		::System::Void PopTwoGroupsVisibility(::System::UInt32 groupID, ::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPTWOGROUPSVISIBILITY_OFFSET))(this, groupID, tag);
		}

		::System::Void ClearTwoGroupsVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_CLEARTWOGROUPSVISIBILITY_OFFSET))(this);
		}

		::System::UInt32 PushSceneGameObjectsSwitcher(::System::String* key, ::System::Int32 index)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_PUSHSCENEGAMEOBJECTSSWITCHER_OFFSET))(this, key, index);
		}

		::System::Void PopSceneGameObjectsSwitcher(::System::UInt32 pushIdx, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_POPSCENEGAMEOBJECTSSWITCHER_OFFSET))(this, pushIdx, key);
		}

		::System::Void AddSkill(::Foundation::Unreal::FGameplayTag tag, ::MoleMole::BigSceneCommonSkillConfig skill)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ADDSKILL_OFFSET))(this, tag, skill);
		}

		::System::Void RemoveSkill(::Foundation::Unreal::FGameplayTag tag)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVESKILL_OFFSET))(this, tag);
		}

		::System::Void RefreshActivatedSkill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REFRESHACTIVATEDSKILL_OFFSET))(this);
		}

		::System::Void CommonSkillOnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_COMMONSKILLONAWAKE_OFFSET))(this);
		}

		::System::Void CommonSkillOnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_COMMONSKILLONDESTROY_OFFSET))(this);
		}

		::System::Void AddCommonSkillRuntimeTag(::Foundation::Unreal::FGameplayTag tag)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_ADDCOMMONSKILLRUNTIMETAG_OFFSET))(this, tag);
		}

		::System::Void RemoveCommonSkillRuntimeTag(::Foundation::Unreal::FGameplayTag tag)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_REMOVECOMMONSKILLRUNTIMETAG_OFFSET))(this, tag);
		}

		::ONLKCNNAGKP GetActivatedCommonSkillType()
		{
			return ((::ONLKCNNAGKP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM_GETACTIVATEDCOMMONSKILLTYPE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEMISCLOGICSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
