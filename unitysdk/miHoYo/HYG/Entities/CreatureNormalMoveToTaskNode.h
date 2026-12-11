#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class FC7FEBF6F218126B;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xBECD420)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBECC850)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBECC950)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBECCD80)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBECC620)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBECC4B0)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xBECD7D0)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBECC260)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBECCB80)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xBECD6C0)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBECD790)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBECCD70)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBECC610)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBECD780)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBECD6A0)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBECC490)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBECD7C0)
#define MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBECC4A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureNormalMoveToTaskNode_TypeDefinitionIndex = 11076;

	class CreatureNormalMoveToTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnComplete; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MaxTime; // 0x48
		::FC7FEBF6F218126B* _task; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* CollisionDetectionInterval; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Speed; // 0x60
		::miHoYo::HYG::Scripting::InDataEntityPort* Entity; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ManualControlAnimation; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* StopOnCollision; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* ArriveThreshold; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* CollisionDetectionDistance; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RotationControl; // 0x90
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* DontUseCfgDefaults; // 0x98
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetLocation; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TaskEventHandler_OnComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATURENORMALMOVETOTASKNODE_GET_TASK_OFFSET))(this);
		}
	};
}
