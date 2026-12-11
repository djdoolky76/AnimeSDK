#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB61263BBFA7D1EB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBAA5DD0)
#define BB61263BBFA7D1EB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBAA5DC0)
#define BB61263BBFA7D1EB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBAA5F80)
#define BB61263BBFA7D1EB__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBAA5F60)
#define BB61263BBFA7D1EB__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA5D40)

inline static constexpr unsigned int BB61263BBFA7D1EB_TypeDefinitionIndex = 9805;

struct alignas(8) BB61263BBFA7D1EB
{
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* F3CF55BEF90CFF0E; // 0x10
	::System::Boolean F83FCA49AEAEEA91; // 0x18
	::System::Boolean A54EC96AFC007F1B; // 0x19
	::System::Byte _padding0[0x6];
	::System::UInt64 F44CB15E39FB3E73; // 0x20
	::miHoYo::HYG::GameplayTags::GameplayTag F67E1E4682A8ECE1; // 0x28

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::System::Boolean FB450CD4B99189DE, ::System::Boolean EAA2A732492758FD, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BB61263BBFA7D1EB__CTOR_OFFSET))(this, EDAA25EC6734196F, FB450CD4B99189DE, EAA2A732492758FD, ABF5415F54158C67);
	}

	::System::Void _ctor_1(::System::UInt64 EDAA25EC6734196F, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*& BFC417C0173F5AE6, ::System::Boolean FB450CD4B99189DE, ::System::Boolean EAA2A732492758FD, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*&, ::System::Boolean, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BB61263BBFA7D1EB__CTOR_1_OFFSET))(this, EDAA25EC6734196F, BFC417C0173F5AE6, FB450CD4B99189DE, EAA2A732492758FD, ABF5415F54158C67);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*))((::PBYTE)hIl2Cpp + BB61263BBFA7D1EB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB61263BBFA7D1EB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB61263BBFA7D1EB_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
