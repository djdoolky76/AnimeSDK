#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ADDNEXTNODE_OFFSET UNITYSDK_OFFSET(0xB423730)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_DEBUG_OFFSET UNITYSDK_OFFSET(0xB423ED0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GETNEXTNODES_OFFSET UNITYSDK_OFFSET(0xB423BA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GET_ALLOWBACK_OFFSET UNITYSDK_OFFSET(0xB423950)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GET_PREVNODE_OFFSET UNITYSDK_OFFSET(0xB423F70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0xB424020)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ISFINISH_OFFSET UNITYSDK_OFFSET(0xB423AF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONAFTERFINISH_OFFSET UNITYSDK_OFFSET(0xB424530)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONAFTERRUN_OFFSET UNITYSDK_OFFSET(0xB424330)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONBACK_OFFSET UNITYSDK_OFFSET(0xB423C40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONENTER_OFFSET UNITYSDK_OFFSET(0xB4245D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xB4238B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONINIT_OFFSET UNITYSDK_OFFSET(0xB423680)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xB4241A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB4240F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONRESET_OFFSET UNITYSDK_OFFSET(0xB423F80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_PREPARE_OFFSET UNITYSDK_OFFSET(0xB423CE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_RUN_OFFSET UNITYSDK_OFFSET(0xB4243D0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SETFINISH_OFFSET UNITYSDK_OFFSET(0xB424240)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SETNEXTNODE_OFFSET UNITYSDK_OFFSET(0xB423960)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SET_ALLOWBACK_OFFSET UNITYSDK_OFFSET(0xB423B90)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SET_PREVNODE_OFFSET UNITYSDK_OFFSET(0xB423720)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB424190)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceNode_TypeDefinitionIndex = 815;

	class PerformanceNode : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>* nextNodeList; // 0x10
		::miHoYo::HYG::Performance::PerformanceNode* _PrevNode_k__BackingField; // 0x18
		::System::Boolean isInterrupted; // 0x20
		::System::Boolean _AllowBack_k__BackingField; // 0x21
		::System::Boolean isInit; // 0x22
		::System::Boolean isFinished; // 0x23

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONINIT_OFFSET))(this);
		}

		::System::Void set_PrevNode(::miHoYo::HYG::Performance::PerformanceNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SET_PREVNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddNextNode(::miHoYo::HYG::Performance::PerformanceNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ADDNEXTNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONFINISH_OFFSET))(this);
		}

		::System::Boolean get_AllowBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GET_ALLOWBACK_OFFSET))(this);
		}

		::System::Void SetNextNode(::miHoYo::HYG::Performance::PerformanceNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SETNEXTNODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ISFINISH_OFFSET))(this);
		}

		::System::Void set_AllowBack(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SET_ALLOWBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>* GetNextNodes()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PerformanceNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GETNEXTNODES_OFFSET))(this);
		}

		::System::Void OnBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONBACK_OFFSET))(this);
		}

		::System::Void Prepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_PREPARE_OFFSET))(this);
		}

		::System::Void Debug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_DEBUG_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceNode* get_PrevNode()
		{
			return ((::miHoYo::HYG::Performance::PerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_GET_PREVNODE_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONRESET_OFFSET))(this);
		}

		::System::Void Interrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_INTERRUPT_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void SetFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_SETFINISH_OFFSET))(this);
		}

		::System::Void OnAfterRun()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONAFTERRUN_OFFSET))(this);
		}

		::System::Void Run(::System::Boolean BBBE012C6449CAD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_RUN_OFFSET))(this, BBBE012C6449CAD7);
		}

		::System::Void OnAfterFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONAFTERFINISH_OFFSET))(this);
		}

		::System::Void OnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCENODE_ONENTER_OFFSET))(this);
		}
	};
}
