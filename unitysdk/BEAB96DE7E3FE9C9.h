#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEAB96DE7E3FE9C9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB632030)
#define BEAB96DE7E3FE9C9_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB6321C0)
#define BEAB96DE7E3FE9C9_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB632020)

inline static constexpr unsigned int BEAB96DE7E3FE9C9_TypeDefinitionIndex = 8274;

struct alignas(8) BEAB96DE7E3FE9C9
{
	::System::Collections::Generic::List_1<::System::UInt32>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::System::UInt32>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAB96DE7E3FE9C9_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEAB96DE7E3FE9C9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BEAB96DE7E3FE9C9_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
