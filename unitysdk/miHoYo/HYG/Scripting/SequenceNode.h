#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }

#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA09E3E0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA09E4E0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA09E6F0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA09E1D0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA09E7F0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA09E5F0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA09E2D0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA09E1A0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA09E3D0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA09E1C0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA09E8F0)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA09E180)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA09E170)
#define MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA09E1B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SequenceNode_TypeDefinitionIndex = 2577;

	class SequenceNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Scripting::OutExecPort*>* outExecsThen; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_EXECUTE_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SEQUENCENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
