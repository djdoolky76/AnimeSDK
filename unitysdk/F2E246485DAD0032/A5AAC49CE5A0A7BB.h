#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::AI { class NpcPaidItemsTopicCfg; }

#define F2E246485DAD0032_A5AAC49CE5A0A7BB_E4235A9191BFD4FD_OFFSET UNITYSDK_OFFSET(0xC7800A0)
#define F2E246485DAD0032_A5AAC49CE5A0A7BB_F01D2230D375249B_OFFSET UNITYSDK_OFFSET(0xC780000)

namespace F2E246485DAD0032
{
	inline static constexpr unsigned int A5AAC49CE5A0A7BB_TypeDefinitionIndex = 14147;

	class A5AAC49CE5A0A7BB : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::AI::NpcPaidItemsTopicCfg** StaticGet_EEF24A939ACF25A2()
		{
			return (::miHoYo::HYG::AI::NpcPaidItemsTopicCfg**)Il2CppClass::FromTypeDefinitionIndex(A5AAC49CE5A0A7BB_TypeDefinitionIndex)->GetStaticField(0xF928, 2);
		}
		static ::System::Boolean* StaticGet_A2CA9E1901F40034()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A5AAC49CE5A0A7BB_TypeDefinitionIndex)->GetStaticField(0x8B95, 1);
		}

		static ::System::Void F01D2230D375249B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2E246485DAD0032_A5AAC49CE5A0A7BB_F01D2230D375249B_OFFSET))();
		}

		static ::miHoYo::HYG::AI::NpcPaidItemsTopicCfg* E4235A9191BFD4FD()
		{
			return ((::miHoYo::HYG::AI::NpcPaidItemsTopicCfg*(*)())((::PBYTE)hIl2Cpp + F2E246485DAD0032_A5AAC49CE5A0A7BB_E4235A9191BFD4FD_OFFSET))();
		}
	};
}
