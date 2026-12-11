#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class FishingDragTask; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xBE35640)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBE369F0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBE358E0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBE35FA0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBE36640)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBE35330)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xBE358D0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE367A0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBE35B10)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONDRAGANIM_OFFSET UNITYSDK_OFFSET(0xBE36AF0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONFAILED_OFFSET UNITYSDK_OFFSET(0xBE35E70)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xBE35580)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE35F30)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBE35320)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBE358C0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBE369E0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBE358A0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBE35560)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE35570)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBE369D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingDragTaskNode_TypeDefinitionIndex = 10885;

	class FishingDragTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Object*>* anchorType; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* inputTag; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* fish; // 0x50
		::miHoYo::HYG::Scripting::OutExecPort* OnFailed; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* waitTime; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* mixerFadeTime01_02; // 0x68
		::miHoYo::HYG::Entities::FishingDragTask* _task; // 0x70
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* vfxPath; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* mixerFadeTime00_01; // 0x80
		::miHoYo::HYG::Scripting::OutExecPort* OnSuccess; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* mixerFadeTime01_00; // 0x90
		::miHoYo::HYG::Scripting::OutExecPort* OnDragAnim; // 0x98
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* mixerFadeTime02_01; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONSUCCESS_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONFAILED_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void TaskEventHandler_OnDragAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASKNODE_TASKEVENTHANDLER_ONDRAGANIM_OFFSET))(this);
		}
	};
}
