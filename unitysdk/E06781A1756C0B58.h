#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E06781A1756C0B58_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0x9E54EF0)
#define E06781A1756C0B58_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E54E40)
#define E06781A1756C0B58_AFDF521A022DCEE5_OFFSET UNITYSDK_OFFSET(0x9E550D0)
#define E06781A1756C0B58_BA0D77F3AE7693A6_OFFSET UNITYSDK_OFFSET(0x9E550A0)
#define E06781A1756C0B58_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x9E550B0)
#define E06781A1756C0B58__CTOR_OFFSET UNITYSDK_OFFSET(0x9E550C0)

inline static constexpr unsigned int E06781A1756C0B58_TypeDefinitionIndex = 23177;

struct alignas(8) E06781A1756C0B58
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FF6D8527FB1C7476; // 0x18
	::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* A93A27C557C36058; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt64 E94BD42F85110AAA, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E06781A1756C0B58__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, E94BD42F85110AAA, B79C4F201FE60051);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E06781A1756C0B58_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 BA0D77F3AE7693A6()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E06781A1756C0B58_BA0D77F3AE7693A6_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E06781A1756C0B58_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* AFDF521A022DCEE5()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E06781A1756C0B58_AFDF521A022DCEE5_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + E06781A1756C0B58_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
