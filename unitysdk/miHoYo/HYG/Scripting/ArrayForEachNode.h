#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x89246E0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x89247E0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8924C00)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8925290)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8924A50)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8924950)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8924550)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89246D0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x89255C0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8924540)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8924BC0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8924BE0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8924BD0)
#define MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89246C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ArrayForEachNode_TypeDefinitionIndex = 19740;

	class ArrayForEachNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort* outDataElement; // 0x30
		::miHoYo::HYG::Scripting::OutExecPort* outExecLoopBody; // 0x38
		::miHoYo::HYG::Scripting::OutExecPort* outExecCompleted; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::IList*>* inDataArray; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataIndex; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_EXECUTE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYFOREACHNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
