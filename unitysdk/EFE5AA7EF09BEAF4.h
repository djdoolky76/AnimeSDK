#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFE5AA7EF09BEAF4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC5B2D0)
#define EFE5AA7EF09BEAF4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCC5B2C0)
#define EFE5AA7EF09BEAF4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCC5B490)
#define EFE5AA7EF09BEAF4__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5B4A0)

inline static constexpr unsigned int EFE5AA7EF09BEAF4_TypeDefinitionIndex = 15769;

struct alignas(4) EFE5AA7EF09BEAF4
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag F67E1E4682A8ECE1; // 0x14
	::System::Boolean F83FCA49AEAEEA91; // 0x18
	::System::Boolean A54EC96AFC007F1B; // 0x19
	::System::Byte _padding1[0x6];
	::System::UInt64 F44CB15E39FB3E73; // 0x20

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean FB450CD4B99189DE, ::System::Boolean EAA2A732492758FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EFE5AA7EF09BEAF4__CTOR_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, FB450CD4B99189DE, EAA2A732492758FD);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFE5AA7EF09BEAF4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFE5AA7EF09BEAF4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFE5AA7EF09BEAF4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
