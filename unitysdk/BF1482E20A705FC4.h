#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class B411A92363A5860C;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF1482E20A705FC4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2E5D10)
#define BF1482E20A705FC4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB2E5F20)
#define BF1482E20A705FC4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB2E5F10)

inline static constexpr unsigned int BF1482E20A705FC4_TypeDefinitionIndex = 7047;

struct alignas(8) BF1482E20A705FC4
{
	::System::Collections::Generic::IReadOnlyList_1<::B411A92363A5860C*>* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF1482E20A705FC4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::IReadOnlyList_1<::B411A92363A5860C*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::B411A92363A5860C*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1482E20A705FC4_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::IReadOnlyList_1<::B411A92363A5860C*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::B411A92363A5860C*>*))((::PBYTE)hIl2Cpp + BF1482E20A705FC4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
