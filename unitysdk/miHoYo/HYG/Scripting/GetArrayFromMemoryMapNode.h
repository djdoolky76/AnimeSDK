#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAD61E00)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAD62320)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETMIXEDCONFIGID_OFFSET UNITYSDK_OFFSET(0xAD62420)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAD621E0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAD620F0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAD61F00)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD61FC0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD625B0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD625A0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD621D0)
#define MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD61FB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetArrayFromMemoryMapNode_TypeDefinitionIndex = 5046;

	class GetArrayFromMemoryMapNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* callerConfigId; // 0x28
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 memoryKey; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::UInt64 GetMixedConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_GETMIXEDCONFIGID_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETARRAYFROMMEMORYMAPNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
