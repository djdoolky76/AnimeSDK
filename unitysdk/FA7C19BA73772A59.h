#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA7C19BA73772A59_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8658300)
#define FA7C19BA73772A59_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8658580)
#define FA7C19BA73772A59_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x86582F0)
#define FA7C19BA73772A59__CTOR_OFFSET UNITYSDK_OFFSET(0x86582A0)

inline static constexpr unsigned int FA7C19BA73772A59_TypeDefinitionIndex = 329;

struct alignas(8) FA7C19BA73772A59
{
	::miHoYo::HYG::GameplayTags::GameplayTag BA4ACEA2C46A3AEE; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FA7C19BA73772A59__CTOR_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7C19BA73772A59_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA7C19BA73772A59_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + FA7C19BA73772A59_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
