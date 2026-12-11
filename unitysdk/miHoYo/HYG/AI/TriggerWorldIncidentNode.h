#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class ADE9F114F8B4DBA8;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class InDataWorldIncidentParticipantPort; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB90B3F0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB90B6C0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB90AEF0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB90B900)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB90BD50)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB90B7C0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0xB90B3D0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB90B200)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB90BED0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_ONTASKCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB90BC80)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_TRYGETINCIDENTNAMEFROMPROVIDER_OFFSET UNITYSDK_OFFSET(0xB90B080)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB90B070)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB90B3A0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB90B3C0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB90B3B0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB90AEE0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB90AEC0)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB90BC70)
#define MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB90B3E0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int TriggerWorldIncidentNode_TypeDefinitionIndex = 9441;

	class TriggerWorldIncidentNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::System::String* incidentName; // 0x40
		::Il2CppArray<::miHoYo::HYG::AI::InDataWorldIncidentParticipantPort*>* inDataParticipants; // 0x48
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*>* inDataParameters; // 0x50
		::ADE9F114F8B4DBA8* _task; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Vector3>* inPosition; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outResult; // 0x68
		::miHoYo::HYG::Scripting::OutExecPort* outOnCompleted; // 0x70
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneIndex>* inDataSceneIndex; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Boolean TryGetIncidentNameFromProvider(::System::String*& E373342E837DD5FB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_TRYGETINCIDENTNAMEFROMPROVIDER_OFFSET))(this, E373342E837DD5FB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GET_TASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnTaskCompleted(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_ONTASKCOMPLETED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRIGGERWORLDINCIDENTNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
