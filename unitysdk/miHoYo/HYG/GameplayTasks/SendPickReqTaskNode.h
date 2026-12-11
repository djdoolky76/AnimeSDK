#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class ABA786841CFC32F4;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xD4060E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD406360)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD4068D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD406A60)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD406600)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD406240)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xD4060D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD406470)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD405F10)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD4067C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD406790)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xD406460)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD4060C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD4068C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD406780)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD406220)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD406A50)
#define MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD406350)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int SendPickReqTaskNode_TypeDefinitionIndex = 18431;

	class SendPickReqTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* TimeoutTime; // 0x40
		::ABA786841CFC32F4* _task; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* target; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* OnFinish_2; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* OnFinish; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnFinish_1; // 0x68
		::miHoYo::HYG::Scripting::InDataEntityPort* picker; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnFinish(::System::Boolean A54F67730372AB73, ::System::UInt64 B09BA074BEF42422)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET))(this, A54F67730372AB73, B09BA074BEF42422);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_SENDPICKREQTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
