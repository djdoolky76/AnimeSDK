#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F3EA2C59B44C8FCF;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB61CD10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB61CFC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB61D290)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB61C460)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB61D0E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB61C020)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xB61BC80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB61BC90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB61D530)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLBLENDOUTEVENT_OFFSET UNITYSDK_OFFSET(0xB61C2C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLENDEVENT_OFFSET UNITYSDK_OFFSET(0xB61DB00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLFLUSHEVENT_OFFSET UNITYSDK_OFFSET(0xB61CEE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLINTERRUPTEVENT_OFFSET UNITYSDK_OFFSET(0xB61DBD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLPLAYEVENT_OFFSET UNITYSDK_OFFSET(0xB61BF30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLPLAYFAILEVENT_OFFSET UNITYSDK_OFFSET(0xB61C3A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB61DA20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB61D280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB61DA10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB61CD00)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB61D0C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB61CCF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB61C010)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB61DBC0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int PlayATLTaskNode_TypeDefinitionIndex = 8226;

	class PlayATLTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::F3EA2C59B44C8FCF* _task; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* OnATLPlayFailEvent; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* OnATLInterruptEvent; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ContinuePlayingWhenTaskEnds; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* startTime; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* PauseAtEnd; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* OnATLBlendOutEvent_1; // 0x70
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* OnATLPlayEvent_1; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ATLTag; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* StartBlockIndex; // 0x88
		::miHoYo::HYG::Scripting::InDataEntityPort* Entity; // 0x90
		::miHoYo::HYG::Scripting::OutExecPort* OnATLPlayEvent; // 0x98
		::miHoYo::HYG::Scripting::OutExecPort* OnATLBlendOutEvent; // 0xA0
		::miHoYo::HYG::Scripting::OutExecPort* OnATLFlushEvent; // 0xA8
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* OverridePlaySpeed; // 0xB0
		::miHoYo::HYG::Scripting::OutExecPort* OnATLEndEvent; // 0xB8
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* OnATLFlushEvent_1; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void TaskEventHandler_OnATLPlayEvent(::System::UInt64 F39303DC43E995C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLPLAYEVENT_OFFSET))(this, F39303DC43E995C3);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void TaskEventHandler_OnATLBlendOutEvent(::System::UInt64 A4647383929CFCF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLBLENDOUTEVENT_OFFSET))(this, A4647383929CFCF3);
		}

		::System::Void TaskEventHandler_OnATLPlayFailEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLPLAYFAILEVENT_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnATLFlushEvent(::System::UInt64 B57F102F831A1EBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLFLUSHEVENT_OFFSET))(this, B57F102F831A1EBB);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnATLEndEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLENDEVENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnATLInterruptEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PLAYATLTASKNODE_TASKEVENTHANDLER_ONATLINTERRUPTEVENT_OFFSET))(this);
		}
	};
}
