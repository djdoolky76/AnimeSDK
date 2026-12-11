#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/HeightProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/LerpProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/OrientationProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/PositionProcessorType.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class ECC2F3DD2343DA52;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xC3BD100)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC3BEB70)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3BE440)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3BD6C0)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3BF430)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC3BECB0)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xC3BEB60)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3BF070)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3BE870)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xC3BEAA0)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3BEC80)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC3BE800)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3BE810)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3BE860)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3BEC70)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC3BE830)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3BE820)
#define MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3BE850)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NewCreatureMoveToTaskNode_TypeDefinitionIndex = 12659;

	class NewCreatureMoveToTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetForward; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::CreaturePointIndex>* CreaturePoint; // 0x48
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetLocation; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::OrientationProcessorType>* OrientationProcessor; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ManualControlAnimation; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Speed; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::LerpProcessorType>* LerpProcessor; // 0x70
		::miHoYo::HYG::Scripting::OutDataVector3Port* StartPosition; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* ForwardLerpSpeed; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* DontUseCfgDefaults; // 0x88
		::ECC2F3DD2343DA52* _task; // 0x90
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::PositionProcessorType>* PositionProcessor; // 0x98
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RotationControl; // 0xA0
		::miHoYo::HYG::Scripting::OutExecPort* OnComplete; // 0xA8
		::miHoYo::HYG::Scripting::InDataVector3Port* CircleStartPos; // 0xB0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* CollisionDetectionDistance; // 0xB8
		::miHoYo::HYG::Scripting::OutDataVector3Port* EndPosition; // 0xC0
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetUp; // 0xC8
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* ArriveThreshold; // 0xD0
		::miHoYo::HYG::Scripting::InDataEntityPort* Entity; // 0xD8
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MaxTime; // 0xE0
		::miHoYo::HYG::Scripting::InDataVector3Port* CircleCenter; // 0xE8
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* CollisionDetectionInterval; // 0xF0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::HeightProcessorType>* HeightProcessor; // 0xF8
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* StopOnCollision; // 0x100
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* CircleClockwise; // 0x108
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* Gravity; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NEWCREATUREMOVETOTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
