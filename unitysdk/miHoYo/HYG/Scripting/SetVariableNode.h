#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { class OutVariablePort; }

#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAA1CB90)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAA1DB10)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAA1D840)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0xAA1D490)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAA1DC30)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAA1D5D0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAA1D240)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GET_DEFINITIONS_OFFSET UNITYSDK_OFFSET(0xAA1CFB0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA1D700)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA1D310)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_REFRESHVARIABLE_OFFSET UNITYSDK_OFFSET(0xAA1CE30)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xAA1D3E0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_TRYPREDICTINPUTVALUE_OFFSET UNITYSDK_OFFSET(0xAA1CCA0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1D3D0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAA1D6F0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAA1D3C0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAA1D480)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAA1DE00)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAA1CC90)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA1DDF0)
#define MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA1DE20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetVariableNode_TypeDefinitionIndex = 3774;

	class SetVariableNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutVariablePort* outDataResult; // 0x38
		::miHoYo::HYG::Scripting::InDataPort* inDataValue; // 0x40
		::System::String* name; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::String* TryPredictInputValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_TRYPREDICTINPUTVALUE_OFFSET))(this);
		}

		::System::Void RefreshVariable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_REFRESHVARIABLE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_Definitions()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GET_DEFINITIONS_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::String* GetCustomNodeTitle(::System::String* F929CB1B1B0605BD)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETCUSTOMNODETITLE_OFFSET))(this, F929CB1B1B0605BD);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETVARIABLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
