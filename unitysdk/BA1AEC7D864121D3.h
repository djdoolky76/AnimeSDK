#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityManagerCore_ManagedComponentEnumerator.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define BA1AEC7D864121D3_AEBBB77C23AB86C7_OFFSET UNITYSDK_OFFSET(0xC3A9AD0)
#define BA1AEC7D864121D3_E38202BB1171EC4E_OFFSET UNITYSDK_OFFSET(0xC3A9AC0)
#define BA1AEC7D864121D3__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A9B00)

inline static constexpr unsigned int BA1AEC7D864121D3_TypeDefinitionIndex = 12618;

struct alignas(8) BA1AEC7D864121D3
{
	::miHoYo::HYG::Entities::EntityManagerCore* EC13431CFFFAE8BC; // 0x10
	::System::UInt64 B7408FF011E63AAA; // 0x18
	::System::Collections::Generic::IList_1<::System::Type*>* AD801FE65B5B5CFA; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* E2A7541B53137C75, ::System::UInt64 FFD02C3754DD2B09, ::System::Collections::Generic::IList_1<::System::Type*>* E316045A75C3EFFF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::UInt64, ::System::Collections::Generic::IList_1<::System::Type*>*))((::PBYTE)hIl2Cpp + BA1AEC7D864121D3__CTOR_OFFSET))(this, E2A7541B53137C75, FFD02C3754DD2B09, E316045A75C3EFFF);
	}

	::System::UInt64 E38202BB1171EC4E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BA1AEC7D864121D3_E38202BB1171EC4E_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator AEBBB77C23AB86C7()
	{
		return ((::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + BA1AEC7D864121D3_AEBBB77C23AB86C7_OFFSET))(this);
	}
};
