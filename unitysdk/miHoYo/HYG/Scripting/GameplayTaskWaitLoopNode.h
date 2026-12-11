#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class GameplayTaskWaitLoop; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA18D620)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA18CDA0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA18CC20)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA18D760)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA18D450)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA18CEA0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xA18CBC0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA18D2C0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA18CFB0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_TASKEVENTHANDLER_ONEND_OFFSET UNITYSDK_OFFSET(0xA18D200)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_TASKEVENTHANDLER_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xA18CAE0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA18D5D0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA18DB10)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA18CBF0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA18CC10)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA18CC00)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA18CBD0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA18CBA0)
#define MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA18CBB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GameplayTaskWaitLoopNode_TypeDefinitionIndex = 24023;

	class GameplayTaskWaitLoopNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnEnd; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* TriggerCount; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* OnTrigger; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* TriggerOnInit; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MaxRandomCD; // 0x60
		::miHoYo::HYG::Scripting::GameplayTaskWaitLoop* _task; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MinRandomCD; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE__CTOR_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_TASKEVENTHANDLER_ONTRIGGER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_TASKEVENTHANDLER_ONEND_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMEPLAYTASKWAITLOOPNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
