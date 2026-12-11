#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC9798C088310E19_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB1071F0)
#define AC9798C088310E19_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB1071E0)
#define AC9798C088310E19_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB107470)
#define AC9798C088310E19__CTOR_OFFSET UNITYSDK_OFFSET(0xB107180)

inline static constexpr unsigned int AC9798C088310E19_TypeDefinitionIndex = 6363;

struct alignas(8) AC9798C088310E19
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + AC9798C088310E19__CTOR_OFFSET))(this, ECBE07B088EA8FC7);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + AC9798C088310E19_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC9798C088310E19_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC9798C088310E19_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
