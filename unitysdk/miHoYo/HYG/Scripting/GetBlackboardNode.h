#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB83D270)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB83CC80)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB83CDB0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB83D010)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB83CBD0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB83CEF0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB83D0F0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_TRYGETBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xB83D190)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB83CDA0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB83CD90)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB83CD80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardNode_TypeDefinitionIndex = 9074;

	class GetBlackboardNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* targetEntity; // 0x28
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean TryGetBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_TRYGETBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDNODE_CLONE_OFFSET))(this);
		}
	};
}
