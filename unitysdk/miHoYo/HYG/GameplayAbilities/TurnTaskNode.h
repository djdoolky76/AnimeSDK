#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AB1CDE477498BFC5;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x9D72D50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9D73880)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9D72EF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9D733A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9D72BA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9D72800)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x9D72EE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D730B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9D72920)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_TASKEVENTHANDLER_ONARRIVED_OFFSET UNITYSDK_OFFSET(0x9D737C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_TASKEVENTHANDLER_ONBROKEN_OFFSET UNITYSDK_OFFSET(0x9D73280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D73350)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9D73090)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9D73270)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9D72ED0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9D73250)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9D72D40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D730A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9D73340)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int TurnTaskNode_TypeDefinitionIndex = 22938;

	class TurnTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::AB1CDE477498BFC5* _task; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* LimitTurnTime; // 0x48
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetDir; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* IsTurnToCamera; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* ForceAngleSpeed; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* WithLerpAnim; // 0x68
		::miHoYo::HYG::Scripting::OutExecPort* OnBroken; // 0x70
		::miHoYo::HYG::Scripting::OutExecPort* OnArrived; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnBroken()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_TASKEVENTHANDLER_ONBROKEN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnArrived()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_TASKEVENTHANDLER_ONARRIVED_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_TURNTASKNODE_CLONE_OFFSET))(this);
		}
	};
}
