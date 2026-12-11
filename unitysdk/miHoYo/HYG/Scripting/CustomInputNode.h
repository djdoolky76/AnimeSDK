#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/Node.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }

#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCB14C40)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCB14A40)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_EXECUTEINPUT_OFFSET UNITYSDK_OFFSET(0xCB149A0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCB14F80)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCB15260)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCB14B60)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB15160)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCB150C0)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_TRIGGERSUBGRAPH_OFFSET UNITYSDK_OFFSET(0xCB14D70)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB14D60)
#define MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB15310)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CustomInputNode_TypeDefinitionIndex = 15402;

	class CustomInputNode : public ::miHoYo::HYG::Scripting::Node
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExec; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_EXECUTEINPUT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_CLONE_OFFSET))(this);
		}

		::System::Void TriggerSubgraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_TRIGGERSUBGRAPH_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CUSTOMINPUTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
