#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreePicker.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class BbVarParams; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CEEF80)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEEED0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CEF0D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeInitializer_TypeDefinitionIndex = 20931;

	class BehaviourTreeInitializer : public ::miHoYo::HYG::AI::BT::BehaviourTreePicker
	{
	public:
		::miHoYo::HYG::DataSharing::BbVarParams* parameters; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEINITIALIZER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
