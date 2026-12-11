#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A72A59D587C442CC;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xAA187C0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAA18BB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAA18A10)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAA183A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAA18EB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAA188D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xAA18CB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA18D10)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA19220)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_TASKEVENTHANDLER_ONNOISESENSED_OFFSET UNITYSDK_OFFSET(0xAA19060)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA18CE0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAA189F0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAA18A00)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAA19210)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAA19050)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAA18CC0)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA18390)
#define MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA18380)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GameplayTaskNoiseSensorNode_TypeDefinitionIndex = 3758;

	class GameplayTaskNoiseSensorNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::NoiseLevel>* OnNoiseSensed_4; // 0x40
		::miHoYo::HYG::Scripting::OutDataVector3Port* OnNoiseSensed_2; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::NoiseLevel>* OnNoiseSensed_3; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* OnNoiseSensed_1; // 0x58
		::miHoYo::HYG::Scripting::InDataEntityPort* Entity; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* TriggerOnlyOnce; // 0x68
		::miHoYo::HYG::Scripting::OutExecPort* OnNoiseSensed; // 0x70
		::A72A59D587C442CC* _task; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnNoiseSensed(::miHoYo::HYG::Entities::Entity FE0D719DCA08BAA5, ::UnityEngine::Vector3 E9467258DAC70FC1, ::miHoYo::HYG::NoiseLevel E7D57CEA7FD24DBF, ::miHoYo::HYG::NoiseLevel A510DE300D2371D0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel, ::miHoYo::HYG::NoiseLevel))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_TASKEVENTHANDLER_ONNOISESENSED_OFFSET))(this, FE0D719DCA08BAA5, E9467258DAC70FC1, E7D57CEA7FD24DBF, A510DE300D2371D0);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_GAMEPLAYTASKNOISESENSORNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
