#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F24DD65E663FC43C;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB5F92A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB5F87D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB5F90D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB5F82B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5F8B80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5F8170)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xB5F90A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F7F90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5F88E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_TASKEVENTHANDLER_ONTAKEFAILED_OFFSET UNITYSDK_OFFSET(0xB5F7C40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_TASKEVENTHANDLER_ONTAKESUCCESS_OFFSET UNITYSDK_OFFSET(0xB5F8D50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F7BF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB5F88D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB5F90B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB5F90C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5F8B60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5F82A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F8B40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5F8B50)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int TakeSlotTaskNode_TypeDefinitionIndex = 8177;

	class TakeSlotTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnTakeSuccess; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* OnTakeFailed; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnTakeSuccess_1; // 0x50
		::miHoYo::HYG::Scripting::InDataEntityPort* TargetEntity; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* IsTake; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* TryTime; // 0x68
		::miHoYo::HYG::Scripting::InDataEntityPort* Caller; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* SlotId; // 0x78
		::F24DD65E663FC43C* _task; // 0x80
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnTakeFailed_1; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnTakeFailed(::System::Boolean FD2304F3BEB68C17)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_TASKEVENTHANDLER_ONTAKEFAILED_OFFSET))(this, FD2304F3BEB68C17);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void TaskEventHandler_OnTakeSuccess(::System::Boolean A08A223CB3FBF77B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_TASKEVENTHANDLER_ONTAKESUCCESS_OFFSET))(this, A08A223CB3FBF77B);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TAKESLOTTASKNODE_ACTIVATETASK_OFFSET))(this);
		}
	};
}
