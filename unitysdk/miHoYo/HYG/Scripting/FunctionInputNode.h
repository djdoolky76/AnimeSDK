#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/Node.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }

#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_BEGINEVENTSCOPE_OFFSET UNITYSDK_OFFSET(0x8CE9510)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_BEGINFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0x8CE98A0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8CE9650)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8CE9410)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_ENDEVENTSCOPE_OFFSET UNITYSDK_OFFSET(0x8CE9760)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_ENDFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0x8CE92D0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8CE9B90)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8CE9AB0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8CE9A00)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CE91D0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x8CE9CE0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE9750)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CE9CD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FunctionInputNode_TypeDefinitionIndex = 20924;

	class FunctionInputNode : public ::miHoYo::HYG::Scripting::Node
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExec; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void EndFunctionCall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_ENDFUNCTIONCALL_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void BeginEventScope()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_BEGINEVENTSCOPE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_CLONE_OFFSET))(this);
		}

		::System::Void EndEventScope()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_ENDEVENTSCOPE_OFFSET))(this);
		}

		::System::Void BeginFunctionCall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_BEGINFUNCTIONCALL_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TriggerEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONINPUTNODE_TRIGGEREVENT_OFFSET))(this);
		}
	};
}
