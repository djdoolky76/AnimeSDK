#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B415D84446F2FB4D;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA9F9CA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA9F9760)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA9F9A60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA9FA2C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA9FA090)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA9F9F30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xA9F9C90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F9510)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9F98B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_TASKEVENTHANDLER_ONCLICK_OFFSET UNITYSDK_OFFSET(0xA9F93E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F94E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA9F98A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA9F9860)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA9F9890)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA9F9870)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA9F94C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F94D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9F9F20)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int InteractSlotButtonTaskNode_TypeDefinitionIndex = 545;

	class InteractSlotButtonTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* Target; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* IsLock; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* SlotId; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* AllOccupiedContentTextId; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* AllOccupiedYesTextId; // 0x60
		::miHoYo::HYG::Scripting::OutExecPort* OnClick; // 0x68
		::System::Collections::Generic::List_1<::System::Int32>* FallbackSlotIds; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* AutoEndTaskOnClicked; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* RecheckEventChannel; // 0x80
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* OnClick_1; // 0x88
		::B415D84446F2FB4D* _task; // 0x90
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* InteractTag; // 0x98
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* AllOccupiedNoTextId; // 0xA0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* AllOccupiedTitleTextId; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnClick(::System::Int32 E95FE9D7F6896547)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_TASKEVENTHANDLER_ONCLICK_OFFSET))(this, E95FE9D7F6896547);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTSLOTBUTTONTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
