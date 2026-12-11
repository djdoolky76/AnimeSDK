#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8C92F0)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8C9250)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB8C91A0)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_TRYGETBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xB895970)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C9240)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8C9180)
#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8C9190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardNode_TypeDefinitionIndex = 9320;

	class SetBlackboardNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Boolean TryGetBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_TRYGETBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
