#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E363092713640F0A;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA394050)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA393F20)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA3938C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA393B70)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA393A60)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA393740)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xA3945F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3941C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA394350)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_TASKEVENTHANDLER_ONNAVIGATIONDONEEVENT_OFFSET UNITYSDK_OFFSET(0xA394510)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA393710)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA394030)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA394500)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA394020)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA3945E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA393A40)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA394040)
#define MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA3941B0)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int NavigationTaskNode_TypeDefinitionIndex = 24719;

	class NavigationTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* DontStopNavigationOnDeactivate; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* OnNavigationDoneEvent; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* NeedSnapToPos; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::NewMoveCmdType>* MoveType; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnNavigationDoneEvent_1; // 0x60
		::E363092713640F0A* _task; // 0x68
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetPos; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnNavigationDoneEvent(::System::Boolean FEA3BE23A1145E85)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_TASKEVENTHANDLER_ONNAVIGATIONDONEEVENT_OFFSET))(this, FEA3BE23A1145E85);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_NAVIGATIONTASKNODE_GET_TASK_OFFSET))(this);
		}
	};
}
