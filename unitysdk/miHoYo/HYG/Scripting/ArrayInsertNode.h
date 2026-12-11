#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB7AE4E0)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB7AEAC0)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB7AE760)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB7AEC20)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB7AF090)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB7AEE80)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7AE600)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB7AEFB0)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AEE60)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB7AF080)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB7AF050)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB7AE750)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB7AF060)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB7AEE70)
#define MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7AE740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ArrayInsertNode_TypeDefinitionIndex = 8807;

	class ArrayInsertNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort* inDataItem; // 0x38
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::IList*>* inDataArray; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataIndex; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ARRAYINSERTNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
