#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_TutorialFinishReason.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class TutorialForceQuitProcessBase; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }
namespace miHoYo::HYG::Tutorial { class TutorialStateConditionBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointDataBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointEntry; }
namespace miHoYo::HYG::Tutorial { class TutorialTriggerFilter; }
namespace miHoYo::HYG::Tutorial::Config { class GraphDynamicUIKeyBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKFINISHCONDITION_OFFSET UNITYSDK_OFFSET(0xCDED610)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKGLOBALFINISHCONDITION_OFFSET UNITYSDK_OFFSET(0xCDEDD80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKSTATE_OFFSET UNITYSDK_OFFSET(0xCDEE430)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CLEAR_OFFSET UNITYSDK_OFFSET(0xCDECCA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CLOSETUTORIALPAGE_OFFSET UNITYSDK_OFFSET(0xCDECE30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_DEBUGSKIP_OFFSET UNITYSDK_OFFSET(0xCDED460)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCDED7F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FINISHBYCONDITION_OFFSET UNITYSDK_OFFSET(0xCDED2B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FINISHBYINFINITELOOP_OFFSET UNITYSDK_OFFSET(0xCDEE050)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FORCEQUIT_OFFSET UNITYSDK_OFFSET(0xCDEE7B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETDELAYTRIGGERFRAMES_OFFSET UNITYSDK_OFFSET(0xCDED170)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETPENDINGTRIGGERFRAMES_OFFSET UNITYSDK_OFFSET(0xCDEE2F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETTRACKINGDATA_OFFSET UNITYSDK_OFFSET(0xCDEDF10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GET_CURRUNNODE_OFFSET UNITYSDK_OFFSET(0xCDECC90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GET_FIRSTNODE_OFFSET UNITYSDK_OFFSET(0xCDEE7A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDEE4D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_ONGUILOADED_OFFSET UNITYSDK_OFFSET(0xCDED980)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_SET_CURRUNNODE_OFFSET UNITYSDK_OFFSET(0xCDEDD70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_SET_FIRSTNODE_OFFSET UNITYSDK_OFFSET(0xCDEE2E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xCDECEF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDEE790)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH___IFIXBASEPROXY_ONGUILOADED_OFFSET UNITYSDK_OFFSET(0xCDED600)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialGraph_TypeDefinitionIndex = 16351;

	class TutorialGraph
	{
	public:
		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* _curRunNode_k__BackingField; // 0x58
		::System::String* name; // 0x60
		::System::String* desc; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase*>* skipProcess; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* globalFinishConditions; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase*>* forceQuitProcess; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase*>* finishProcesses; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* finishConditions; // 0x90
		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* _firstNode_k__BackingField; // 0x98
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase*>* dynamicUIKey; // 0xA0
		::miHoYo::HYG::Tutorial::TutorialTriggerFilter* triggerFilter; // 0xA8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialTrackingPointEntry*>* trackingPoints; // 0xB0
		::System::UInt64 id; // 0xB8
		::System::Int32 sortIndex; // 0xC0
		::miHoYo::HYG::Tutorial::TutorialType type; // 0xC4
		::System::Boolean requireSecondRapidExit; // 0xC8
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Tutorial::TutorialTriggerType triggerType; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* get_curRunNode()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GET_CURRUNNODE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CLEAR_OFFSET))(this);
		}

		::System::Void CloseTutorialPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CLOSETUTORIALPAGE_OFFSET))(this);
		}

		::System::Int32 GetDelayTriggerFrames(::System::UInt32 F7CE5DE2DA7E6BA3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETDELAYTRIGGERFRAMES_OFFSET))(this, F7CE5DE2DA7E6BA3);
		}

		::System::Void FinishByCondition(::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FINISHBYCONDITION_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void DebugSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_DEBUGSKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnGUILoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH___IFIXBASEPROXY_ONGUILOADED_OFFSET))(this);
		}

		::System::Boolean CheckFinishCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKFINISHCONDITION_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_DOPREPARE_OFFSET))(this);
		}

		::System::Void OnGUILoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_ONGUILOADED_OFFSET))(this);
		}

		::System::Void set_curRunNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_SET_CURRUNNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckGlobalFinishCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKGLOBALFINISHCONDITION_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase* GetTrackingData(::System::UInt32 F7CE5DE2DA7E6BA3)
		{
			return ((::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETTRACKINGDATA_OFFSET))(this, F7CE5DE2DA7E6BA3);
		}

		::System::Boolean FinishByInfiniteLoop(::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FINISHBYINFINITELOOP_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void set_firstNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_SET_FIRSTNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetPendingTriggerFrames(::System::UInt32 F7CE5DE2DA7E6BA3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GETPENDINGTRIGGERFRAMES_OFFSET))(this, F7CE5DE2DA7E6BA3);
		}

		::System::Boolean CheckState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_CHECKSTATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* get_firstNode()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_GET_FIRSTNODE_OFFSET))(this);
		}

		::System::Void ForceQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGRAPH_FORCEQUIT_OFFSET))(this);
		}
	};
}
