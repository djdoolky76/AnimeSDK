#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4EB58F8CC9DB202_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD487A90)
#define F4EB58F8CC9DB202_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD487A70)
#define F4EB58F8CC9DB202_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD487A80)

inline static constexpr unsigned int F4EB58F8CC9DB202_TypeDefinitionIndex = 18616;

struct alignas(8) F4EB58F8CC9DB202
{
	::System::Collections::Generic::List_1<::System::UInt64>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + F4EB58F8CC9DB202_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4EB58F8CC9DB202_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4EB58F8CC9DB202_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
