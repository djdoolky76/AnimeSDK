#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class A5B4EAF20EE1430D;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xA834BB0)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA834E10)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA834F10)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA835060)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA834930)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA834830)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xA834910)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA834A70)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA834CF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA835050)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA834920)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA834DF0)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA8352A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA835040)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA834CD0)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA834A60)
#define MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA834E00)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int JumpSceneTaskNode_TypeDefinitionIndex = 3187;

	class JumpSceneTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::A5B4EAF20EE1430D* _task; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt64>* targetEntityGuid; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* sceneId; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt64>* sceneInstanceId; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_JUMPSCENETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
