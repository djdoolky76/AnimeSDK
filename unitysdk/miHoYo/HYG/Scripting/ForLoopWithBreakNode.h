#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InExecPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xA8778B0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA8774B0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA877300)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA877AE0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA876D80)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA877750)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA8775D0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GET_BREAKLOOP_OFFSET UNITYSDK_OFFSET(0xA877260)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA877950)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_SUBSCRIBETOINEXECPORTS_OFFSET UNITYSDK_OFFSET(0xA877130)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8772E0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA877860)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA876D70)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA8778A0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA877870)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA8772D0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8772F0)
#define MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_SUBSCRIBETOINEXECPORTS_OFFSET UNITYSDK_OFFSET(0xA877890)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ForLoopWithBreakNode_TypeDefinitionIndex = 3337;

	class ForLoopWithBreakNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExecLoopBody; // 0x30
		::miHoYo::HYG::Scripting::InExecPort* inExecBreak; // 0x38
		::System::Action* _breakLoop; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataStartIndex; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataIndex; // 0x50
		::miHoYo::HYG::Scripting::OutExecPort* outExecCompoleted; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataEndIndex; // 0x60
		::System::Boolean _hasBreakBeenCalled; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void SubscribeToInExecPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_SUBSCRIBETOINEXECPORTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Action* get_BreakLoop()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GET_BREAKLOOP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_SubscribeToInExecPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_SUBSCRIBETOINEXECPORTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_BREAK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FORLOOPWITHBREAKNODE_EXECUTE_OFFSET))(this);
		}
	};
}
