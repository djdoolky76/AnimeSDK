#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA1A04A0)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA1A05B0)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETMIXEDCONFIGID_OFFSET UNITYSDK_OFFSET(0xA1A0950)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA1A0360)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA1A0870)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA1A0760)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1A0220)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xA1A06C0)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A0860)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA1A0350)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA1A0210)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA1A01F0)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA1A0930)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA1A0200)
#define MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1A05A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int AddMemoryNode_TypeDefinitionIndex = 24053;

	class AddMemoryNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* callerConfigId; // 0x38
		::System::UInt64 memoryKey; // 0x40
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x48
		::System::Byte _padding0[0x4];
		::System::UInt64 memoryTime; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::UInt64 GetMixedConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_ADDMEMORYNODE_GETMIXEDCONFIGID_OFFSET))(this);
		}
	};
}
