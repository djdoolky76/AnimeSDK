#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutExecPortWithData_1; }

#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA5D4C70)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA5D4900)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA5D4A30)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA5D4D90)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA5D4F90)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA5D4B60)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D47C0)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D4D80)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA5D4D70)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA5D50D0)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA5D50E0)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA5D47B0)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA5D4790)
#define MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D50C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SwitchOnInt32Node_TypeDefinitionIndex = 2716;

	class SwitchOnInt32Node : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Scripting::OutExecPortWithData_1<::System::Int32>*>* outExecsThen; // 0x30
		::miHoYo::HYG::Scripting::OutExecPort* outExecDefault; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* InDataPort; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_EXECUTE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SWITCHONINT32NODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
