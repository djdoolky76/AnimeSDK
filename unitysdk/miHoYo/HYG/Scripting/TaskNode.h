#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_TASKNODE_BEGINEVENTSCOPE_OFFSET UNITYSDK_OFFSET(0xB5983F0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB5975A0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB597F90)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_ENDEVENTSCOPE_OFFSET UNITYSDK_OFFSET(0xB598530)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB5D2C70)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB5D3140)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB597A20)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5976C0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5972D0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xB5D3030)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_GETTASK_OFFSET UNITYSDK_OFFSET(0xB5D3A30)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB597D20)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB597120)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xB5D3290)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB5D3B10)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xB5D38E0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xB5D3760)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xB5D3600)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xB5D34A0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xB5D3350)
#define MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xB5D2EF0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5986A0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB5D38D0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB5D3AE0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB5D3B00)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5D38C0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5D3330)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5D2EE0)
#define MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB5D3AF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int TaskNode_TypeDefinitionIndex = 8104;

	class TaskNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExec; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>* taskHandle; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_EXECUTE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::String* GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void BeginEventScope()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_BEGINEVENTSCOPE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_ShouldBroadcastEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_SHOULDBROADCASTEVENT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* GetTask()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETTASK_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void EndEventScope()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_ENDEVENTSCOPE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle GetTaskHandle()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_GETTASKHANDLE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_CanActivateTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET))(this);
		}
	};
}
