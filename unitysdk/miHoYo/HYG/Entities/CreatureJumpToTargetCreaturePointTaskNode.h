#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class A9535A5AF7E15AA9;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x8BDC350)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8BDCF30)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8BDD040)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8BDD2A0)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8BDCDC0)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8BDCB70)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x8BDCB60)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BDC660)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8BDC970)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x8BDC8B0)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BDD9C0)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x8BDCB50)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8BDC630)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8BDD290)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8BDC640)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8BDC340)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BDC330)
#define MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8BDD030)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureJumpToTargetCreaturePointTaskNode_TypeDefinitionIndex = 20758;

	class CreatureJumpToTargetCreaturePointTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataVector3Port* StartPosition; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::CreaturePointIndex>* CreaturePoint; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* DontUseCfgDefaults; // 0x50
		::A9535A5AF7E15AA9* _task; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* ArriveThreshold; // 0x60
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetPoint; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MaxTime; // 0x70
		::miHoYo::HYG::Scripting::OutExecPort* OnComplete; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RotationControl; // 0x80
		::miHoYo::HYG::Scripting::OutDataVector3Port* EndPosition; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Speed; // 0x90
		::miHoYo::HYG::Scripting::InDataEntityPort* Entity; // 0x98
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Gravity; // 0xA0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ManualControlAnimation; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void TaskEventHandler_OnComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREJUMPTOTARGETCREATUREPOINTTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
