#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F0EC0C418CCB0919;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xC9523D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC952A80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC952230)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC951C50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC952B80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC952080)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xC952DD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9528E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9525C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_TASKEVENTHANDLER_ONFAILED_OFFSET UNITYSDK_OFFSET(0xC952CB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_TASKEVENTHANDLER_ONFINISHED_OFFSET UNITYSDK_OFFSET(0xC952820)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC952D80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC952220)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC952070)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC952810)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC952CA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC952590)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC952D70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9525B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int PullSeatTaskNode_TypeDefinitionIndex = 14975;

	class PullSeatTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataQuaternionPort* SlotRot; // 0x40
		::miHoYo::HYG::Scripting::InDataEntityPort* Seat; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* OnFinished; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::SkeletonBindingPointTag>* BindPointTag; // 0x58
		::miHoYo::HYG::Scripting::InDataEntityPort* Avatar; // 0x60
		::miHoYo::HYG::Scripting::OutExecPort* OnFailed; // 0x68
		::F0EC0C418CCB0919* _task; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Duration; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_TASKEVENTHANDLER_ONFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_TASKEVENTHANDLER_ONFAILED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_PULLSEATTASKNODE_GET_TASK_OFFSET))(this);
		}
	};
}
