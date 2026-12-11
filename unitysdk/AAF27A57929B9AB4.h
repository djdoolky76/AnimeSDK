#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionButtonPhase.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAF27A57929B9AB4_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB3A6940)
#define AAF27A57929B9AB4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3A6A90)
#define AAF27A57929B9AB4_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB3A68D0)
#define AAF27A57929B9AB4__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A68C0)

inline static constexpr unsigned int AAF27A57929B9AB4_TypeDefinitionIndex = 7344;

struct alignas(4) AAF27A57929B9AB4
{
	::System::UInt64 E436AE464A35D3CF; // 0x10
	::System::UInt32 AE4031BD54B9B07D; // 0x18
	::miHoYo::HYG::Entities::InteractionButtonPhase A141A71F2C4423C9; // 0x1C

	::System::Void _ctor(::System::UInt64 E436AE464A35D3CF, ::System::UInt32 AE4031BD54B9B07D, ::miHoYo::HYG::Entities::InteractionButtonPhase A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::InteractionButtonPhase))((::PBYTE)hIl2Cpp + AAF27A57929B9AB4__CTOR_OFFSET))(this, E436AE464A35D3CF, AE4031BD54B9B07D, A141A71F2C4423C9);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF27A57929B9AB4_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF27A57929B9AB4_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAF27A57929B9AB4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
