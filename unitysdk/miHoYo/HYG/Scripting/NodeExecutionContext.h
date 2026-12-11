#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/FunctionClosure.h"

class EF44C7C3B9550D5C;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Scripting { class FunctionOutput; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }
namespace miHoYo::HYG::Scripting { class NodeExecutionFrame; }

#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_ALLOCATEFRAME_OFFSET UNITYSDK_OFFSET(0xC1D33B0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_BEGINFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xC1D3C40)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_DEALLOCATEFRAME_OFFSET UNITYSDK_OFFSET(0xC1D3700)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_ENDFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xC1D31D0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_EVALUATEOUTDATAPORT_OFFSET UNITYSDK_OFFSET(0xC1D3A60)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GETCURRENTFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xC1D3590)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xC1D3580)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_TOPFRAME_OFFSET UNITYSDK_OFFSET(0xC1D3940)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_VARIABLEFACTORY_OFFSET UNITYSDK_OFFSET(0xC1D3570)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_HASBEENEVALUATED_OFFSET UNITYSDK_OFFSET(0xC1D2DD0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_OUTEXECPORTBROADCAST_OFFSET UNITYSDK_OFFSET(0xC1D3B50)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_POPFRAME_OFFSET UNITYSDK_OFFSET(0xC1D3640)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_PUSHFRAME_OFFSET UNITYSDK_OFFSET(0xC1D3280)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_REGISTEROUTDATAPORTEVALUATOR_OFFSET UNITYSDK_OFFSET(0xC1D2CE0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0xC1D3840)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SET_VARIABLEFACTORY_OFFSET UNITYSDK_OFFSET(0xC1D3560)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SUBSCRIBETOOUTEXECPORT_OFFSET UNITYSDK_OFFSET(0xC1D3850)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_UNREGISTEROUTDATAPORTEVALUATOR_OFFSET UNITYSDK_OFFSET(0xC1D3970)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_UNSUBSCRIBETOOUTEXECPORT_OFFSET UNITYSDK_OFFSET(0xC1D2FC0)
#define MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC1D30B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NodeExecutionContext_TypeDefinitionIndex = 11887;

	class NodeExecutionContext : public ::System::Object
	{
	public:
		::miHoYo::HYG::Scripting::IHScriptVariableFactory* _VariableFactory_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action*>* _outDataPortEvaluators; // 0x18
		::System::Collections::Generic::Stack_1<::miHoYo::HYG::Scripting::NodeExecutionFrame*>* _pool; // 0x20
		::System::Collections::Generic::Stack_1<::miHoYo::HYG::Scripting::NodeExecutionFrame*>* _dataStack; // 0x28
		::EF44C7C3B9550D5C* _Graph_k__BackingField; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action*>* _outExecPortSubscribers; // 0x38
		::System::Collections::Generic::Stack_1<::miHoYo::HYG::Scripting::FunctionClosure>* _functionStack; // 0x40

		::System::Void _ctor(::EF44C7C3B9550D5C* B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT__CTOR_OFFSET))(this, B9480CA17D5C4EE5);
		}

		::System::Void RegisterOutDataPortEvaluator(::System::UInt32 A8E875D4327C2026, ::System::Action* E16B9FEFBF9D6E5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_REGISTEROUTDATAPORTEVALUATOR_OFFSET))(this, A8E875D4327C2026, E16B9FEFBF9D6E5A);
		}

		::System::Boolean HasBeenEvaluated(::System::UInt32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_HASBEENEVALUATED_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Void UnsubscribeToOutExecPort(::System::UInt32 A8E875D4327C2026, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_UNSUBSCRIBETOOUTEXECPORT_OFFSET))(this, A8E875D4327C2026, AA00C107FA303C39);
		}

		::miHoYo::HYG::Scripting::FunctionClosure EndFunctionCall()
		{
			return ((::miHoYo::HYG::Scripting::FunctionClosure(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_ENDFUNCTIONCALL_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::NodeExecutionFrame* PushFrame()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionFrame*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_PUSHFRAME_OFFSET))(this);
		}

		::System::Void set_VariableFactory(::miHoYo::HYG::Scripting::IHScriptVariableFactory* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SET_VARIABLEFACTORY_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariableFactory* get_VariableFactory()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariableFactory*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_VARIABLEFACTORY_OFFSET))(this);
		}

		::EF44C7C3B9550D5C* get_Graph()
		{
			return ((::EF44C7C3B9550D5C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_GRAPH_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::FunctionClosure GetCurrentFunctionCall()
		{
			return ((::miHoYo::HYG::Scripting::FunctionClosure(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GETCURRENTFUNCTIONCALL_OFFSET))(this);
		}

		::System::Void PopFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_POPFRAME_OFFSET))(this);
		}

		::System::Void set_Graph(::EF44C7C3B9550D5C* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SubscribeToOutExecPort(::System::UInt32 A8E875D4327C2026, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_SUBSCRIBETOOUTEXECPORT_OFFSET))(this, A8E875D4327C2026, AA00C107FA303C39);
		}

		::miHoYo::HYG::Scripting::NodeExecutionFrame* get_TopFrame()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionFrame*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_GET_TOPFRAME_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::NodeExecutionFrame* AllocateFrame()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionFrame*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_ALLOCATEFRAME_OFFSET))(this);
		}

		::System::Void UnregisterOutDataPortEvaluator(::System::UInt32 A8E875D4327C2026, ::System::Action* E16B9FEFBF9D6E5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_UNREGISTEROUTDATAPORTEVALUATOR_OFFSET))(this, A8E875D4327C2026, E16B9FEFBF9D6E5A);
		}

		::System::Void DeallocateFrame(::miHoYo::HYG::Scripting::NodeExecutionFrame* F5DF2CCC7A82976F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionFrame*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_DEALLOCATEFRAME_OFFSET))(this, F5DF2CCC7A82976F);
		}

		::System::Void EvaluateOutDataPort(::System::UInt32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_EVALUATEOUTDATAPORT_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Void OutExecPortBroadcast(::System::UInt32 A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_OUTEXECPORTBROADCAST_OFFSET))(this, A8E875D4327C2026);
		}

		::System::Void BeginFunctionCall(::miHoYo::HYG::Scripting::FunctionOutput* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::FunctionOutput*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEEXECUTIONCONTEXT_BEGINFUNCTIONCALL_OFFSET))(this, F846B53F2831829D);
		}
	};
}
