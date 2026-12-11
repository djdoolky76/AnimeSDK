#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6042D2D4A67CEC4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0F58C0)
#define B6042D2D4A67CEC4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB0F58A0)
#define B6042D2D4A67CEC4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB0F58B0)

inline static constexpr unsigned int B6042D2D4A67CEC4_TypeDefinitionIndex = 6314;

struct alignas(8) B6042D2D4A67CEC4
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B6042D2D4A67CEC4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6042D2D4A67CEC4_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6042D2D4A67CEC4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
