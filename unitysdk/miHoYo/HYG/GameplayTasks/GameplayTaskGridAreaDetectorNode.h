#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class AC21C7896C12C352;
class ADC60F36635FEE6E;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector2IntPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector2IntPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xBA970A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBA96BB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBA96380)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBA95C70)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBA97240)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBA96930)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xBA96E30)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA96E40)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA965F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xBA96AA0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBA96CD0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONSTAY_OFFSET UNITYSDK_OFFSET(0xBA95B50)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA974A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBA97090)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBA96DF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBA97490)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBA96E00)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBA95C60)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA96E20)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA97230)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GameplayTaskGridAreaDetectorNode_TypeDefinitionIndex = 9771;

	class GameplayTaskGridAreaDetectorNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataVector2IntPort* OnExit_2; // 0x40
		::miHoYo::HYG::Scripting::OutDataVector2IntPort* OnStay_2; // 0x48
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* FilterTags; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnStay_1; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnEnter_1; // 0x60
		::miHoYo::HYG::Scripting::OutExecPort* OnEnter; // 0x68
		::miHoYo::HYG::Scripting::OutExecPort* OnStay; // 0x70
		::miHoYo::HYG::Scripting::OutDataVector2IntPort* OnEnter_2; // 0x78
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnExit_1; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* TriggerOnlyOnce; // 0x88
		::miHoYo::HYG::Scripting::OutExecPort* OnExit; // 0x90
		::miHoYo::HYG::Scripting::InDataVector2IntPort* Size; // 0x98
		::miHoYo::HYG::Scripting::InDataVector2IntPort* Root; // 0xA0
		::ADC60F36635FEE6E* _task; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE__CTOR_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnStay(::miHoYo::HYG::Entities::Entity B3956E15DCD83FEB, ::UnityEngine::Vector2Int F86412878A664DD4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONSTAY_OFFSET))(this, B3956E15DCD83FEB, F86412878A664DD4);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void TaskEventHandler_OnEnter(::miHoYo::HYG::Entities::Entity E3C0007FD31A4322, ::UnityEngine::Vector2Int E99634AED0A1A052)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONENTER_OFFSET))(this, E3C0007FD31A4322, E99634AED0A1A052);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_CLONE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnExit(::miHoYo::HYG::Entities::Entity A291FD5C2CA29747, ::UnityEngine::Vector2Int F63FE9C06113C305)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_TASKEVENTHANDLER_ONEXIT_OFFSET))(this, A291FD5C2CA29747, F63FE9C06113C305);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKGRIDAREADETECTORNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
