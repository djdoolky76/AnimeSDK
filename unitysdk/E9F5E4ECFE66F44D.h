#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpRecordCollectionType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E9F5E4ECFE66F44D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFF22F0)
#define E9F5E4ECFE66F44D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBFF22D0)
#define E9F5E4ECFE66F44D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBFF22E0)

inline static constexpr unsigned int E9F5E4ECFE66F44D_TypeDefinitionIndex = 1303;

struct alignas(8) E9F5E4ECFE66F44D
{
	::System::Nullable_1<::miHoYo::HYG::Entities::DressUpRecordCollectionType> B622DBBE53D4CFAB; // 0x10
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*))((::PBYTE)hIl2Cpp + E9F5E4ECFE66F44D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F5E4ECFE66F44D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E9F5E4ECFE66F44D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
