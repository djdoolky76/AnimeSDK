#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F136F698D9307421_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D455A0)
#define F136F698D9307421_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8D45590)
#define F136F698D9307421_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8D45580)

inline static constexpr unsigned int F136F698D9307421_TypeDefinitionIndex = 21109;

struct alignas(8) F136F698D9307421
{
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F136F698D9307421_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>*))((::PBYTE)hIl2Cpp + F136F698D9307421_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F136F698D9307421_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
