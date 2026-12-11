#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class FE186B98032C14CE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x9C09C60)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9C097E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9C09950)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9C0A040)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9C0A370)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9C09ED0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x9C09AE0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C09AF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C0A470)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET UNITYSDK_OFFSET(0x9C09DE0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C09EA0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9C09DB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9C09910)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9C09920)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9C09DC0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9C09940)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C09900)
#define MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C09930)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GiftShowOffTaskNode_TypeDefinitionIndex = 22461;

	class GiftShowOffTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* FurnitureConfigId; // 0x40
		::miHoYo::HYG::Scripting::InDataEntityPort* Actor; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* PerformId; // 0x50
		::FE186B98032C14CE* _task; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* OnFinish; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* IconConfigId; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TaskEventHandler_OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GIFTSHOWOFFTASKNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
