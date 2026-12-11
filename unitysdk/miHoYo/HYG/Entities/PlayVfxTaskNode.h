#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/VfxLoadMode.h"
#include "unitysdk/miHoYo/HYG/Entities/VfxOwnerMode.h"
#include "unitysdk/miHoYo/HYG/Entities/VfxSyncMode.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class FEC288E98AE61D57;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ACTIVATETASK_OFFSET UNITYSDK_OFFSET(0x8BDA2A0)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8BDB160)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8BDA080)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8BDB260)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8BDA830)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8BDA610)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x8BDA600)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BDA990)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8BDACE0)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONEFFECTCANCELLED_OFFSET UNITYSDK_OFFSET(0x8BDA540)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONEFFECTENDED_OFFSET UNITYSDK_OFFSET(0x8BDB040)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONPLAYRESULT_OFFSET UNITYSDK_OFFSET(0x8BDB880)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BDAC00)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x8BDB970)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8BDB100)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8BDB140)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8BDB120)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8BDB110)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BDB150)
#define MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8BDA070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayVfxTaskNode_TypeDefinitionIndex = 20755;

	class PlayVfxTaskNode : public ::miHoYo::HYG::Scripting::TaskNode
	{
	public:
		::FEC288E98AE61D57* _task; // 0x40
		::miHoYo::HYG::Entities::VfxOwnerMode OwnerMode; // 0x48
		::miHoYo::HYG::Entities::VfxSyncMode SyncMode; // 0x4C
		::miHoYo::HYG::Entities::VfxLoadMode LoadMode; // 0x50
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* inPath; // 0x58
		::miHoYo::HYG::Scripting::InDataEntityPort* inOwner; // 0x60
		::miHoYo::HYG::Scripting::InDataEntityPort* inTarget; // 0x68
		::miHoYo::HYG::Scripting::InDataVector3Port* inPosition; // 0x70
		::miHoYo::HYG::Scripting::InDataVector3Port* inEuler; // 0x78
		::miHoYo::HYG::Scripting::InDataVector3Port* inScale; // 0x80
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::VFXHandle>* outHandle; // 0x88
		::miHoYo::HYG::Scripting::OutExecPort* outOnPlaySuccess; // 0x90
		::miHoYo::HYG::Scripting::OutExecPort* outOnPlayFailed; // 0x98
		::miHoYo::HYG::Scripting::OutExecPort* outOnCancelled; // 0xA0
		::miHoYo::HYG::Scripting::OutExecPort* outOnEnd; // 0xA8
		::System::Boolean ContinuePlayingWhenTaskEnds; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void ActivateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ACTIVATETASK_OFFSET))(this);
		}

		::System::Void OnEffectCancelled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONEFFECTCANCELLED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTask* get_Task()
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GET_TASK_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnEffectEnded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONEFFECTENDED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void OnPlayResult(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::miHoYo::HYG::EffectState EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE_ONPLAYRESULT_OFFSET))(this, E60C781D5FF2FD9B, EA4F97DD668BF1E6);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PLAYVFXTASKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
