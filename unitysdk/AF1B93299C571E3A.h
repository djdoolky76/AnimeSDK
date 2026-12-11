#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF1B93299C571E3A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA869550)
#define AF1B93299C571E3A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA869780)
#define AF1B93299C571E3A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA869480)
#define AF1B93299C571E3A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA8696D0)
#define AF1B93299C571E3A__CTOR_OFFSET UNITYSDK_OFFSET(0xA869490)

inline static constexpr unsigned int AF1B93299C571E3A_TypeDefinitionIndex = 3316;

struct alignas(8) AF1B93299C571E3A
{
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x10
	::System::Boolean F83FCA49AEAEEA91; // 0x18
	::System::Boolean A54EC96AFC007F1B; // 0x19
	::System::Byte _padding0[0x6];
	::System::UInt64 F44CB15E39FB3E73; // 0x20

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EDED56E235519A4C, ::System::Boolean FB450CD4B99189DE, ::System::Boolean EAA2A732492758FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AF1B93299C571E3A__CTOR_OFFSET))(this, EDAA25EC6734196F, EDED56E235519A4C, FB450CD4B99189DE, EAA2A732492758FD);
	}

	::System::Void _ctor_1(::System::UInt64 EDAA25EC6734196F, ::System::Boolean FB450CD4B99189DE, ::System::Boolean EAA2A732492758FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AF1B93299C571E3A__CTOR_1_OFFSET))(this, EDAA25EC6734196F, FB450CD4B99189DE, EAA2A732492758FD);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B93299C571E3A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF1B93299C571E3A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + AF1B93299C571E3A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
