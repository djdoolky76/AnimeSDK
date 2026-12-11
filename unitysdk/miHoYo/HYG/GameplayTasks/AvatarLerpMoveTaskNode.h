#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskCollisionOption.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E6B03C23530F7DCC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x8D56530)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8D56340)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8D56700)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8D56C00)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8D570E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8D56AD0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x8D568E0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D56180)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D56910)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET UNITYSDK_OFFSET(0x8D56450)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D570A0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x8D56520)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8D56900)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8D56AC0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8D570D0)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8D56160)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D56440)
#define MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D568F0)

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int AvatarLerpMoveTaskNode_TypeDefinitionIndex = 21141;

	class AvatarLerpMoveTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* TargetPosition; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* TimeoutTime; // 0x48
		::E6B03C23530F7DCC* _task; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* NeedSnapToPosAndRot; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* TargetAngle; // 0x60
		::miHoYo::HYG::Scripting::OutExecPort* OnFinish; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* IgnoreGravity; // 0x70
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* OnFinish_1; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::MoveTaskCollisionOption>* CollisionDuringMove; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TaskEventHandler_OnFinish(::System::Boolean A54F67730372AB73)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_TASKEVENTHANDLER_ONFINISH_OFFSET))(this, A54F67730372AB73);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTASKS_AVATARLERPMOVETASKNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
