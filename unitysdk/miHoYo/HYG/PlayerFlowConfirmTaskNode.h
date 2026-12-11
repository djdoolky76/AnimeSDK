#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/PlayerFlowAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B2554ADBD7241A1A;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA1503B0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA14F800)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA14F6A0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA14FA10)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA14FFD0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA14FC50)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xA14F9E0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA150100)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA14FD30)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_TASKEVENTHANDLER_ONCANCELLED_OFFSET UNITYSDK_OFFSET(0xA14F920)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_TASKEVENTHANDLER_ONCONFIRMED_OFFSET UNITYSDK_OFFSET(0xA150240)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA150310)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA150390)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA14FA00)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA150300)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA1503A0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA150360)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA14F9F0)
#define MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA150380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerFlowConfirmTaskNode_TypeDefinitionIndex = 23931;

	class PlayerFlowConfirmTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnCancelled; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PlayerFlowAction>* action; // 0x48
		::B2554ADBD7241A1A* _task; // 0x50
		::miHoYo::HYG::Scripting::OutExecPort* OnConfirmed; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnCancelled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_TASKEVENTHANDLER_ONCANCELLED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void TaskEventHandler_OnConfirmed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_TASKEVENTHANDLER_ONCONFIRMED_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERFLOWCONFIRMTASKNODE_ACTIVATETASK_OFFSET))(this);
		}
	};
}
