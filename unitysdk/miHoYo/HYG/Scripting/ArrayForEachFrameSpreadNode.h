#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG::Scripting { class IHScriptArrayVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class OutDataPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ABORTRUN_OFFSET UNITYSDK_OFFSET(0xCC729D0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ADVANCEBATCH_OFFSET UNITYSDK_OFFSET(0xCC71F40)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCC71740)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_COMPLETERUN_OFFSET UNITYSDK_OFFSET(0xCC70FB0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCC70DE0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC71860)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCC72AA0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCC73010)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCC715A0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_HASAUTHORITYNOW_OFFSET UNITYSDK_OFFSET(0xCC711F0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC71400)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCC72780)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ONHOSTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC72F30)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_RELEASERUN_OFFSET UNITYSDK_OFFSET(0xCC71070)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_RUNROUTINE_OFFSET UNITYSDK_OFFSET(0xCC72680)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC72EC0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xCC713E0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCC713F0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCC729C0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCC72A70)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCC72770)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC70FA0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCC72760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ArrayForEachFrameSpreadNode_TypeDefinitionIndex = 15801;

	class ArrayForEachFrameSpreadNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		// static const ::System::Int32 MaxPausedFrames = 0x12C; // 0x0
		::miHoYo::HYG::Scripting::OutExecPort* outExecCompleted; // 0x30
		::UnityEngine::Coroutine* _coroutine; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort* outDataElement; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::IList*>* inDataArray; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* outExecLoopBody; // 0x50
		::miHoYo::HYG::Scripting::IHScriptArrayVariable* _arrayVariable; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataIndex; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataGraceFramesAfterDeactivate; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataItemsPerFrame; // 0x70
		::miHoYo::HYG::Scripting::IHScriptVariable* _elementVariable; // 0x78
		::System::Boolean _interrupted; // 0x80
		::System::Boolean _isRunning; // 0x81
		::System::Boolean _hostEnded; // 0x82
		::System::Byte _padding0[0x1];
		::System::Int32 _graceFramesLeft; // 0x84
		::System::Int32 _index; // 0x88
		::System::Int32 _pausedFrames; // 0x8C
		::System::Int32 _itemsPerFrame; // 0x90
		::System::Int32 _graceFramesAfterHostEnd; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CompleteRun()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_COMPLETERUN_OFFSET))(this);
		}

		::System::Boolean HasAuthorityNow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_HASAUTHORITYNOW_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_CLONE_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_EXECUTE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void AbortRun()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ABORTRUN_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ReleaseRun()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_RELEASERUN_OFFSET))(this);
		}

		::System::Void AdvanceBatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ADVANCEBATCH_OFFSET))(this);
		}

		::System::Collections::IEnumerator* RunRoutine()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_RUNROUTINE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void OnHostDeactivate(::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_ONHOSTDEACTIVATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHFRAMESPREADNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
