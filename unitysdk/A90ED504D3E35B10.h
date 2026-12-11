#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACAB72842448B975.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A90ED504D3E35B10_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD082BF0)
#define A90ED504D3E35B10_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD082BE0)
#define A90ED504D3E35B10_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD082BD0)

inline static constexpr unsigned int A90ED504D3E35B10_TypeDefinitionIndex = 17119;

struct alignas(8) A90ED504D3E35B10
{
	::System::Collections::Generic::List_1<::ACAB72842448B975>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::ACAB72842448B975>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::ACAB72842448B975>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A90ED504D3E35B10_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::ACAB72842448B975>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ACAB72842448B975>*))((::PBYTE)hIl2Cpp + A90ED504D3E35B10_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A90ED504D3E35B10_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
