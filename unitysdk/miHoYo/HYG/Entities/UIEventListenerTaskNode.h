#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class FF5EC3C6EE5E56ED;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x9EF5060)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9EF53D0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9EF4EF0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9EF4C30)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9EF54D0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9EF4AE0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x9EF4AC0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EF5160)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9EF55C0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_TASKEVENTHANDLER_EVENT_OFFSET UNITYSDK_OFFSET(0x9EF52C0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EF5780)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9EF4AD0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9EF52B0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9EF4EE0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9EF5050)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9EF4AA0)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EF5770)
#define MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9EF5040)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UIEventListenerTaskNode_TypeDefinitionIndex = 23340;

	class UIEventListenerTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* Once; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* EventId; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* Event; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Object*>* Event_1; // 0x58
		::FF5EC3C6EE5E56ED* _task; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_Event(::System::Object* AD2B4943FA7C10E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_TASKEVENTHANDLER_EVENT_OFFSET))(this, AD2B4943FA7C10E9);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIEVENTLISTENERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
