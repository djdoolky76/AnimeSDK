#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAC9FCE0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAC9F690)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAC9F7D0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAC9F540)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAC9FBC0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAC9F460)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC9FA10)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xAC9FB10)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9F450)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAC9F7C0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAC9F680)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAC9FBB0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAC9FCC0)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAC9F520)
#define MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC9FCD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ArrayShuffleNode_TypeDefinitionIndex = 4789;

	class ArrayShuffleNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::IList*>* inDataArray; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYSHUFFLENODE_CLONE_OFFSET))(this);
		}
	};
}
