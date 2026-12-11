#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F6DB0E17F486D82E;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x86655F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8665D60)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x86656C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8665E70)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8666290)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8665A10)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x86656A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8665830)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8665B80)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_TASKEVENTHANDLER_ONQUERYDONEEVENT_OFFSET UNITYSDK_OFFSET(0x8666160)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86659C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x8665B40)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8665E60)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8665A00)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8665B50)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x86659F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8665B70)
#define MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x86656B0)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int RunPQSQueryTaskNode_TypeDefinitionIndex = 349;

	class RunPQSQueryTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* portParas; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* OnQueryDoneEvent_2; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* queryOwner; // 0x50
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* configAsset; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* OnQueryDoneEvent; // 0x60
		::F6DB0E17F486D82E* _task; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnQueryDoneEvent_1; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnQueryDoneEvent(::System::Boolean A036B47484AC0895, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A8CFC7C0414CB728)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_TASKEVENTHANDLER_ONQUERYDONEEVENT_OFFSET))(this, A036B47484AC0895, A8CFC7C0414CB728);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_RUNPQSQUERYTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
