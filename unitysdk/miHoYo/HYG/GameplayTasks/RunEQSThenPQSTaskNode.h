#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AC21C7896C12C352;
class F40D3CCD363442C8;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xAF836F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAF827D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF830C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF828E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF838A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF82D10)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xAF83680)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF82EA0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF833E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_TASKEVENTHANDLER_ONENTITYREFRESHEVENT_OFFSET UNITYSDK_OFFSET(0xAF837A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_TASKEVENTHANDLER_ONQUERYDONEEVENT_OFFSET UNITYSDK_OFFSET(0xAF83280)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF83690)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAF83670)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF82E90)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF828D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF836E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF830A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF827C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF827B0)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int RunEQSThenPQSTaskNode_TypeDefinitionIndex = 5661;

	class RunEQSThenPQSTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::F40D3CCD363442C8* _task; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnQueryDoneEvent_2; // 0x48
		::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* EQSConfigAsset; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnEntityRefreshEvent_1; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* OnQueryDoneEvent; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnQueryDoneEvent_1; // 0x68
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* PQSConfigAsset; // 0x70
		::miHoYo::HYG::Scripting::OutExecPort* OnEntityRefreshEvent; // 0x78
		::miHoYo::HYG::Scripting::OutDataVector3Port* OnQueryDoneEvent_3; // 0x80
		::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* EQSPortParas; // 0x88
		::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* PQSPortParas; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void TaskEventHandler_OnQueryDoneEvent(::System::Boolean A036B47484AC0895, ::miHoYo::HYG::Entities::Entity A8CFC7C0414CB728, ::UnityEngine::Vector3 AB7AF68E06E7DB08)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_TASKEVENTHANDLER_ONQUERYDONEEVENT_OFFSET))(this, A036B47484AC0895, A8CFC7C0414CB728, AB7AF68E06E7DB08);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnEntityRefreshEvent(::miHoYo::HYG::Entities::Entity FAF191582656211D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_TASKEVENTHANDLER_ONENTITYREFRESHEVENT_OFFSET))(this, FAF191582656211D);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNEQSTHENPQSTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
