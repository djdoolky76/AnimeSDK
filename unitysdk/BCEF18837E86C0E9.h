#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityManagerCore_ManagedComponentEnumerator.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define BCEF18837E86C0E9_AEBBB77C23AB86C7_OFFSET UNITYSDK_OFFSET(0x8D48020)
#define BCEF18837E86C0E9_E1CFC98C565BCAC3_OFFSET UNITYSDK_OFFSET(0x8D48070)
#define BCEF18837E86C0E9__CTOR_OFFSET UNITYSDK_OFFSET(0x8D48050)

inline static constexpr unsigned int BCEF18837E86C0E9_TypeDefinitionIndex = 21116;

struct alignas(8) BCEF18837E86C0E9
{
	::miHoYo::HYG::Entities::EntityManagerCore* EC13431CFFFAE8BC; // 0x10
	::System::UInt64 B7408FF011E63AAA; // 0x18
	::System::Collections::Generic::IList_1<::System::Type*>* AD801FE65B5B5CFA; // 0x20
	::miHoYo::HYG::Entities::EntityInterfaceComponent* A1DE4714991AB8EE; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* E2A7541B53137C75, ::System::UInt64 FFD02C3754DD2B09, ::System::Collections::Generic::IList_1<::System::Type*>* E316045A75C3EFFF, ::miHoYo::HYG::Entities::EntityInterfaceComponent* B43F6F6480A9BA3E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::UInt64, ::System::Collections::Generic::IList_1<::System::Type*>*, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BCEF18837E86C0E9__CTOR_OFFSET))(this, E2A7541B53137C75, FFD02C3754DD2B09, E316045A75C3EFFF, B43F6F6480A9BA3E);
	}

	::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator AEBBB77C23AB86C7()
	{
		return ((::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEF18837E86C0E9_AEBBB77C23AB86C7_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntityInterfaceComponent* E1CFC98C565BCAC3()
	{
		return ((::miHoYo::HYG::Entities::EntityInterfaceComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEF18837E86C0E9_E1CFC98C565BCAC3_OFFSET))(this);
	}
};
