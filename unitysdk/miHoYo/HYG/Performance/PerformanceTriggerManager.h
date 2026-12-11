#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_RegInfoPriority.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_SuspendedPerformHandle.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Performance { class PerformanceShowInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_PriorityRegInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_RegInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_SuspendedPerformInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_TriggerByRange; }
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD873E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CANUPDATEENTITYPERFORMINFO_OFFSET UNITYSDK_OFFSET(0xBD83BA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CLEARALLTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD81F50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xBD86E30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ENSUREHUBSUBSCRIPTION_OFFSET UNITYSDK_OFFSET(0xBD87930)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETEDITORGUIDREGINFOS_OFFSET UNITYSDK_OFFSET(0xBD817B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETENTERSCENEREGINFO_OFFSET UNITYSDK_OFFSET(0xBD84B20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETNPCCURSTATEREGINFOS_OFFSET UNITYSDK_OFFSET(0xBD81280)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETPERFORMINFO_OFFSET UNITYSDK_OFFSET(0xBD7E650)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETRANGECONFIG_OFFSET UNITYSDK_OFFSET(0xBD84640)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETSUSPENDEDPERFORMS_OFFSET UNITYSDK_OFFSET(0xBD87AD0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GET_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD81BE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xBD81230)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_HASINTERACTPERFORM_OFFSET UNITYSDK_OFFSET(0xBD7EC10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_HASPERFORM_OFFSET UNITYSDK_OFFSET(0xBD86EE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITENTITYINTERACTIONLISTENER_OFFSET UNITYSDK_OFFSET(0xBD801E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITGAMEPLAYEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xBD804F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITGAMEPLAYTAGLISTENER_OFFSET UNITYSDK_OFFSET(0xBD7FCB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD7F620)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INVALIDATEMUTEXGROUP_OFFSET UNITYSDK_OFFSET(0xBD88320)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISINTERACTTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD7E8C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISMUTEXGROUPCONSUMED_OFFSET UNITYSDK_OFFSET(0xBD80990)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISNPCTOPPERFORMINFOUNCHANGED_OFFSET UNITYSDK_OFFSET(0xBD88020)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISRANGETRIGGER_OFFSET UNITYSDK_OFFSET(0xBD81A30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xBD81B10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_LOCKTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD87340)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xBD7E420)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xBD81BF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONENTERRUNTIMEEDITMODE_OFFSET UNITYSDK_OFFSET(0xBD82AF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONENTITYINTERACTIONEVENT_OFFSET UNITYSDK_OFFSET(0xBD83040)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONEXITRUNTIMEEDITMODESUCCESS_OFFSET UNITYSDK_OFFSET(0xBD86D50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONGAMEPLAYEVENTFIRED_OFFSET UNITYSDK_OFFSET(0xBD84F10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONINIT_OFFSET UNITYSDK_OFFSET(0xBD83F30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xBD86710)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONLOCKDATACHANGED_OFFSET UNITYSDK_OFFSET(0xBD86190)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONNPCPERFORMINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xBD87D20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHALL_OFFSET UNITYSDK_OFFSET(0xBD83D30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHONE_OFFSET UNITYSDK_OFFSET(0xBD7E200)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD7EE60)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0xBD80F00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTERSUSPENDEDPERFORM_OFFSET UNITYSDK_OFFSET(0xBD85E80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0xBD80AA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REMOVETRIGGER_OFFSET UNITYSDK_OFFSET(0xBD853C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_RESETONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0xBD88480)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SETPRIORITYINFOMAP_OFFSET UNITYSDK_OFFSET(0xBD82B90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOULDBLOCKPASSIVEMUTEXSHOW_OFFSET UNITYSDK_OFFSET(0xBD808C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUBSCRIBEEVENTTAG_OFFSET UNITYSDK_OFFSET(0xBD843F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TOPERFORMANCESHOWINFO_OFFSET UNITYSDK_OFFSET(0xBD7E9A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYGETPRIORITYREGINFOS_OFFSET UNITYSDK_OFFSET(0xBD83880)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYGETPRIORITYREGINFO_OFFSET UNITYSDK_OFFSET(0xBD86590)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYPURGECONSUMEDMUTEXFORSTEP_OFFSET UNITYSDK_OFFSET(0xBD87040)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNLOCKTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD84E70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0xBD7E060)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSINGLEALL_OFFSET UNITYSDK_OFFSET(0xBD85C70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSUSPENDEDPERFORMSBYNPC_OFFSET UNITYSDK_OFFSET(0xBD86C60)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSUSPENDEDPERFORM_OFFSET UNITYSDK_OFFSET(0xBD84950)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xBD7DE90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNSUBSCRIBEEVENTTAG_OFFSET UNITYSDK_OFFSET(0xBD82D70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNSUBSCRIBEHUB_OFFSET UNITYSDK_OFFSET(0xBD85A90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD85C40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xBD86C50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xBD87AC0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xBD85E70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xBD83030)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_RESETONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0xBD85C60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TypeDefinitionIndex = 10734;

	class PerformanceTriggerManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* _triggers; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* _suspendedPerforms; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _preparatoryRegInfo; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* _gameplayEventListeners; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _npcRegInfos; // 0x40
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _eventTagRefCount; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* _priorityRegInfoDic; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Priority::PriorityInfoBase*>* _priorityInfoMap; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* _gameplayTagListeners; // 0x60
		::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt64, ::System::UInt32>>* _consumedMutexGroups; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* _entityInteractionListeners; // 0x70
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _preparatoryEditorGuids; // 0x78
		::System::UInt64 _nextSuspendedPerformRegId; // 0x80
		::System::Boolean _hubSubscribed; // 0x88
		::System::Boolean _suspendTriggerRefreshForRuntimeEdit; // 0x89
		::System::Boolean _needRefreshTrigger; // 0x8A
		::System::Boolean _canTrigger; // 0x8B
		::System::Boolean _loadSceneFinish; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void UnRegister(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTER_OFFSET))(this, FACD45542242DFC4, A299E782D6C666C7);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONACTIVATE_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceShowInfo* GetPerformInfo(::System::UInt64 FACD45542242DFC4, ::System::Boolean F9C291AAA6D3D08C)
		{
			return ((::miHoYo::HYG::Performance::PerformanceShowInfo*(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETPERFORMINFO_OFFSET))(this, FACD45542242DFC4, F9C291AAA6D3D08C);
		}

		::System::Boolean HasInteractPerform(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_HASINTERACTPERFORM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void RefreshTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHTRIGGER_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceShowInfo* ToPerformanceShowInfo(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::miHoYo::HYG::Performance::PerformanceShowInfo*(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TOPERFORMANCESHOWINFO_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067, F1626E09FCB319F0);
		}

		::System::Boolean ShouldBlockPassiveMutexShow(::miHoYo::HYG::Performance::PerformanceShowInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceShowInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SHOULDBLOCKPASSIVEMUTEXSHOW_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void Register(::System::UInt64 FACD45542242DFC4, ::Il2CppArray<::System::Object*>* F047893CE32DE43E, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority A299E782D6C666C7, ::System::Boolean EAC2C80C2A915716)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Il2CppArray<::System::Object*>*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTER_OFFSET))(this, FACD45542242DFC4, F047893CE32DE43E, A299E782D6C666C7, EAC2C80C2A915716);
		}

		::System::Boolean IsRangeTrigger(::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISRANGETRIGGER_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_LATETICK_OFFSET))(this);
		}

		::System::Boolean get_canTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GET_CANTRIGGER_OFFSET))(this);
		}

		::System::Boolean IsInteractTrigger(::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISINTERACTTRIGGER_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void OnEnterRuntimeEditMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONENTERRUNTIMEEDITMODE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetNpcCurStateRegInfos(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETNPCCURSTATEREGINFOS_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void UnsubscribeEventTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNSUBSCRIBEEVENTTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void OnEntityInteractionEvent(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONENTITYINTERACTIONEVENT_OFFSET))(this, E9AF42A331F4B8B1, F292D0538C50B485);
		}

		::System::Boolean TryGetPriorityRegInfos(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*& F1626E09FCB319F0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYGETPRIORITYREGINFOS_OFFSET))(this, FACD45542242DFC4, F1626E09FCB319F0);
		}

		::System::Void RegisterInternal(::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTERINTERNAL_OFFSET))(this, F1626E09FCB319F0);
		}

		::System::Void RefreshAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHALL_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONINIT_OFFSET))(this);
		}

		::System::Void SubscribeEventTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUBSCRIBEEVENTTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void InitTrigger(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITTRIGGER_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067, F1626E09FCB319F0);
		}

		::System::Void UnregisterSuspendedPerform(::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSUSPENDEDPERFORM_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* GetEnterSceneRegInfo(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETENTERSCENEREGINFO_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		::System::Boolean CanUpdateEntityPerformInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CANUPDATEENTITYPERFORMINFO_OFFSET))(this);
		}

		::System::Void UnLockTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNLOCKTRIGGER_OFFSET))(this);
		}

		::System::Void OnGameplayEventFired(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONGAMEPLAYEVENTFIRED_OFFSET))(this, E9AF42A331F4B8B1, F292D0538C50B485);
		}

		::System::Void RemoveTrigger(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REMOVETRIGGER_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetEditorGuidRegInfos(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETEDITORGUIDREGINFOS_OFFSET))(this, EE32B1CCBFAD5A5B, FA95480DE35F02CF);
		}

		::System::Void InitGameplayTagListener(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITGAMEPLAYTAGLISTENER_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067, F1626E09FCB319F0);
		}

		::System::Void __iFixBaseProxy_ResetOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_RESETONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Void UnRegisterSingleAll(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSINGLEALL_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void __iFixBaseProxy_OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerByRange* GetRangeConfig(::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067)
		{
			return ((::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerByRange*(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETRANGECONFIG_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean IsMutexGroupConsumed(::miHoYo::HYG::Priority::PriorityInfoBase* B471CD1E8E312FE4, ::System::UInt32 BF8E888CB7D6E89E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoBase*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISMUTEXGROUPCONSUMED_OFFSET))(this, B471CD1E8E312FE4, BF8E888CB7D6E89E);
		}

		::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle RegisterSuspendedPerform(::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformInfo* B3024CD6CFE45067)
		{
			return ((::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGISTERSUSPENDEDPERFORM_OFFSET))(this, B788E12567C9D8B4, B3024CD6CFE45067);
		}

		::System::Void OnLockDataChanged(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONLOCKDATACHANGED_OFFSET))(this, FA95480DE35F02CF);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void UnRegisterInternal(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERINTERNAL_OFFSET))(this, FACD45542242DFC4, A299E782D6C666C7);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void UnregisterSuspendedPerformsByNpc(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNREGISTERSUSPENDEDPERFORMSBYNPC_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Void OnExitRuntimeEditModeSuccess(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONEXITRUNTIMEEDITMODESUCCESS_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Boolean HasPerform(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_HASPERFORM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void SetPriorityInfoMap(::System::UInt64 FFD02C3754DD2B09, ::miHoYo::HYG::Priority::PriorityInfoBase* E3B94BC63E0256AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Priority::PriorityInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SETPRIORITYINFOMAP_OFFSET))(this, FFD02C3754DD2B09, E3B94BC63E0256AA);
		}

		::System::Void UnsubscribeHub()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_UNSUBSCRIBEHUB_OFFSET))(this);
		}

		::System::Void RefreshOne(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REFRESHONE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void LockTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_LOCKTRIGGER_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CANTRIGGER_OFFSET))(this);
		}

		::System::Void InitEntityInteractionListener(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITENTITYINTERACTIONLISTENER_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067, F1626E09FCB319F0);
		}

		::System::Void __iFixBaseProxy_OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* GetSuspendedPerforms(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GETSUSPENDEDPERFORMS_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Void EnsureHubSubscription()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ENSUREHUBSUBSCRIPTION_OFFSET))(this);
		}

		::System::Void OnNpcPerformInfoChanged(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ONNPCPERFORMINFOCHANGED_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void TryPurgeConsumedMutexForStep(::System::UInt64 A24B3153ABC9D294)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYPURGECONSUMEDMUTEXFORSTEP_OFFSET))(this, A24B3153ABC9D294);
		}

		::System::Void InitGameplayEventListener(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* B3024CD6CFE45067, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* F1626E09FCB319F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo*, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INITGAMEPLAYEVENTLISTENER_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067, F1626E09FCB319F0);
		}

		::System::Void ClearAllTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_CLEARALLTRIGGER_OFFSET))(this);
		}

		::System::Boolean TryGetPriorityRegInfo(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority A299E782D6C666C7, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*& F1626E09FCB319F0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority, ::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRYGETPRIORITYREGINFO_OFFSET))(this, FACD45542242DFC4, A299E782D6C666C7, F1626E09FCB319F0);
		}

		::System::Void InvalidateMutexGroup(::miHoYo::HYG::Priority::PriorityInfoBase* B471CD1E8E312FE4, ::System::UInt32 BF8E888CB7D6E89E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoBase*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_INVALIDATEMUTEXGROUP_OFFSET))(this, B471CD1E8E312FE4, BF8E888CB7D6E89E);
		}

		::System::Void ResetOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_RESETONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Boolean IsNpcTopPerformInfoUnchanged(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ISNPCTOPPERFORMINFOUNCHANGED_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
