#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F6B5141C24D2B839;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x892D7B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x892C9F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x892D9F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x892CD50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x892D300)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x892CB50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x892CB40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x892DCB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x892D530)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_TASKEVENTHANDLER_ONNOISERECEIVED_OFFSET UNITYSDK_OFFSET(0x892DBE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_TASKEVENTHANDLER_ONTASKEND_OFFSET UNITYSDK_OFFSET(0x892D450)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x892CAF0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x892D520)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x892CD40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x892D2F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x892D9E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x892D9C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x892DCA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x892D510)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int NoiseReceiverTaskNode_TypeDefinitionIndex = 19774;

	class NoiseReceiverTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* OnTaskEnd; // 0x40
		::F6B5141C24D2B839* _task; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::NoiseLevel>* NoiseEscapeLevel; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* CanActiveInOmniGallery; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* RequireInsectNet; // 0x60
		::miHoYo::HYG::Scripting::OutExecPort* OnNoiseReceived; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MaxNoiseSourceDistance; // 0x70
		::miHoYo::HYG::Scripting::InDataEntityPort* TargetEntity; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* FilterPlayerOnly; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* MinWarningDistance; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* CoolingTime; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void TaskEventHandler_OnTaskEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_TASKEVENTHANDLER_ONTASKEND_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void TaskEventHandler_OnNoiseReceived()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_TASKEVENTHANDLER_ONNOISERECEIVED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_NOISERECEIVERTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
