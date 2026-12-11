#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B76A18C6EB9349D2;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xD411650)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD411550)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD411040)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD410DE0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD4113E0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD410CF0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xD411170)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4111A0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4112E0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD411530)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xD411540)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD411510)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD411020)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD411180)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD410DD0)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD411520)
#define MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD411030)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveRangeBoundTaskNode_TypeDefinitionIndex = 18460;

	class MoveRangeBoundTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* NearPlaneDistance; // 0x40
		::B76A18C6EB9349D2* _task; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* FovScale; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* FarPlaneDistance; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVERANGEBOUNDTASKNODE_ACTIVATETASK_OFFSET))(this);
		}
	};
}
