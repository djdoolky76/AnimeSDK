#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/PhyShapeType.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { class ShapeTriggerTask; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xAD79C80)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAD7A690)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAD7A3C0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAD79390)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAD7AA80)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAD7A8C0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xAD7AD30)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD7A100)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD79160)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xAD7A7A0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xAD79FE0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD79C40)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAD7A790)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAD7A680)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAD79C20)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAD7AA60)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAD7A670)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD79C70)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD79C30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ShapeTriggerTaskNode_TypeDefinitionIndex = 5082;

	class ShapeTriggerTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::ShapeTriggerTask* _task; // 0x40
		::miHoYo::HYG::Scripting::PhyShapeType ShapeType; // 0x48
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripting::InDataEntityPort* inDataEntity; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* inDataBindToEntity; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PhyEntityFilter>* inDataFilterMask; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* inDataIgnoreSelf; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataRadius; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataHalfAngle; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataHalfHeight; // 0x80
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataCenter; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataHeight; // 0x90
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataBoxSize; // 0x98
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataBoxOffset; // 0xA0
		::miHoYo::HYG::Scripting::InDataQuaternionPort* inDataBoxRotation; // 0xA8
		::miHoYo::HYG::Scripting::OutExecPort* outExecOnEnter; // 0xB0
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataEnterEntity; // 0xB8
		::miHoYo::HYG::Scripting::OutExecPort* outExecOnExit; // 0xC0
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataExitEntity; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void OnTriggerExit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ONTRIGGEREXIT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_ONTRIGGERENTER_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASKNODE_GET_TASK_OFFSET))(this);
		}
	};
}
