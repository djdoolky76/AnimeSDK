#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BD477B7AFE3AB9CD.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FBF011A8FA8BA128_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD61C70)

inline static constexpr unsigned int FBF011A8FA8BA128_TypeDefinitionIndex = 5045;

struct alignas(8) FBF011A8FA8BA128
{
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>* AC229011447F9495; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FBF011A8FA8BA128_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
