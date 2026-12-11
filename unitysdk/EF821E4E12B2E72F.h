#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF821E4E12B2E72F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC293D30)
#define EF821E4E12B2E72F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC293D20)
#define EF821E4E12B2E72F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC293D10)

inline static constexpr unsigned int EF821E4E12B2E72F_TypeDefinitionIndex = 12142;

struct alignas(8) EF821E4E12B2E72F
{
	::System::Collections::Generic::List_1<::System::UInt32>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::System::UInt32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF821E4E12B2E72F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EF821E4E12B2E72F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF821E4E12B2E72F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
