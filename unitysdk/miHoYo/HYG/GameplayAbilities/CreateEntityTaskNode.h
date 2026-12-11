#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayAbilities { class CreateEntityTask; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x8D0E240)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8D0CFE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8D0D420)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8D0D600)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8D0E060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8D0D0E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x8D0DC40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0D220)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D0DC80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_TASKEVENTHANDLER_ONENTITYCREATEDEVENT_OFFSET UNITYSDK_OFFSET(0x8D0DF50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_TASKEVENTHANDLER_ONENTITYCREATEFAILEVENT_OFFSET UNITYSDK_OFFSET(0x8D0DB70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D0DB20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x8D0E050)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8D0D410)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8D0CFD0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8D0DC60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8D0DC30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0DC50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D0D400)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int CreateEntityTaskNode_TypeDefinitionIndex = 20991;

	class CreateEntityTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnEntityCreatedEvent; // 0x40
		::miHoYo::HYG::GameplayAbilities::CreateEntityTask* _task; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* OnEntityCreateFailEvent; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnEntityCreatedEvent_1; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* scale; // 0x60
		::miHoYo::HYG::Scripting::InDataVector3Port* rotation; // 0x68
		::miHoYo::HYG::Scripting::InDataVector3Port* position; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* assetPath; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Object*>* createType; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* configId; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnEntityCreateFailEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_TASKEVENTHANDLER_ONENTITYCREATEFAILEVENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnEntityCreatedEvent(::miHoYo::HYG::Entities::Entity B98E8C169FF6EC0F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_TASKEVENTHANDLER_ONENTITYCREATEDEVENT_OFFSET))(this, B98E8C169FF6EC0F);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATEENTITYTASKNODE_ACTIVATETASK_OFFSET))(this);
		}
	};
}
