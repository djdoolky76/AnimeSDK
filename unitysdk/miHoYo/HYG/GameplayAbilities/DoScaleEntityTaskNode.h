#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayAbilities { class DoScaleEntityTask; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xAE4F9F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAE501C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAE4F810)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAE4FD10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAE50560)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAE4FBE0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xAE4F800)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE4F560)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAE502C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xAE4F4A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_TASKEVENTHANDLER_ONEND_OFFSET UNITYSDK_OFFSET(0xAE4F740)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4FB90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAE50720)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAE4F9D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAE501B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAE50730)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAE4F720)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE4F9E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAE50550)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int DoScaleEntityTaskNode_TypeDefinitionIndex = 5451;

	class DoScaleEntityTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* fromCurrentScale; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* OnEnd; // 0x48
		::miHoYo::HYG::GameplayAbilities::DoScaleEntityTask* _task; // 0x50
		::miHoYo::HYG::Scripting::InDataEntityPort* targetEntity; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* fromScale; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* targetScale; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Object*>* easeType; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* duration; // 0x78
		::miHoYo::HYG::Scripting::OutExecPort* OnComplete; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_TASKEVENTHANDLER_ONCOMPLETE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TaskEventHandler_OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_TASKEVENTHANDLER_ONEND_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_DOSCALEENTITYTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}
	};
}
