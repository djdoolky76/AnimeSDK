#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAudioPlayMode.h"
#include "unitysdk/miHoYo/HYG/Entities/WwiseEventGuid.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E2B3B7EDEC570BFA;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB289A20)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB289E70)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB28A350)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB289BB0)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB28A230)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB289F70)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xB28A220)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB28A0D0)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB289920)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB28A320)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB28A0C0)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB289E60)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB289900)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB28A4A0)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB28A330)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB289910)
#define MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB28A340)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayLoopSfxTaskNode_TypeDefinitionIndex = 6875;

	class PlayLoopSfxTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::EntityAudioPlayMode>* mode; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::WwiseEventGuid>* eventGuid; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* entity; // 0x50
		::miHoYo::HYG::Scripting::InDataVector3Port* pos; // 0x58
		::E2B3B7EDEC570BFA* _task; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYLOOPSFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
