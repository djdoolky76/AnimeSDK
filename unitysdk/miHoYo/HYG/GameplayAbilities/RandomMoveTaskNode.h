#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E7D9991FCA4331CC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xCAEB3E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCAEAA50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCAEA5C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCAEAB70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCAEB110)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCAEA480)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xCAEB3D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAEA280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCAEA7C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_TASKEVENTHANDLER_ONMOVEFAILED_OFFSET UNITYSDK_OFFSET(0xCAEA1B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_TASKEVENTHANDLER_ONMOVESUCCESS_OFFSET UNITYSDK_OFFSET(0xCAEB300)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEA150)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xCAEA470)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCAEA270)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCAEB3C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCAEAB50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCAEA1A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAEA140)
#define MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCAEA7B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int RandomMoveTaskNode_TypeDefinitionIndex = 15320;

	class RandomMoveTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnMoveSuccess; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomSpeedMax; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ShouldLoop; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomSpeedMin; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* OnMoveFailed; // 0x60
		::miHoYo::HYG::Scripting::InDataEntityPort* TargetEntity; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomDistanceMax; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomTimeMin; // 0x78
		::E7D9991FCA4331CC* _task; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomTimeMax; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* RandomDistanceMin; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnMoveFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_TASKEVENTHANDLER_ONMOVEFAILED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void TaskEventHandler_OnMoveSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_TASKEVENTHANDLER_ONMOVESUCCESS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_RANDOMMOVETASKNODE_ACTIVATETASK_OFFSET))(this);
		}
	};
}
