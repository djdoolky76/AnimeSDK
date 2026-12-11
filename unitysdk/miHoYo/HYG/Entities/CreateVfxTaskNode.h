#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class FC054C3BAB67E3CD;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xC7469A0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC7467C0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC747040)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC746C10)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC746EE0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC746AE0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xC746990)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC747190)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC747320)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_TASKEVENTHANDLER_ONVFXLOADED_OFFSET UNITYSDK_OFFSET(0xC7468D0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC746BD0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC747300)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC7468C0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC747030)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC746EC0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC7467B0)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC747310)
#define MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC746C00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreateVfxTaskNode_TypeDefinitionIndex = 14037;

	class CreateVfxTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* vfxEntity; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* OnVfxLoaded; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* runOnRemote; // 0x50
		::System::String* vfxPath; // 0x58
		::miHoYo::HYG::Scripting::InDataVector3Port* pos; // 0x60
		::FC054C3BAB67E3CD* _task; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnVfxLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_TASKEVENTHANDLER_ONVFXLOADED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATEVFXTASKNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
