#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Scripting/BPLogLevel.h"
#include "unitysdk/miHoYo/LogCat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC351E80)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3527E0)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC352A60)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC352170)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC352620)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC351D20)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC351FB0)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xC352990)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC351E50)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC352A50)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC352610)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC351FA0)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC352A30)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC351F80)
#define MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC351F90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int DebugTextNode_TypeDefinitionIndex = 12351;

	class DebugTextNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Color>* InDataTextColorPort; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Scripting::BPLogLevel>* InDataLogLevelPort; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* InDataTextPort; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::LogCat>* InDataLogCatPort; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* InDataTextPrePort; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* InDataPrintToLogPort; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* InDataDurationPort; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* InDataPrintToScreenPort; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DEBUGTEXTNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
