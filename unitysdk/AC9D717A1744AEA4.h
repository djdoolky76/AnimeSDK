#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC9D717A1744AEA4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB51A60)
#define AC9D717A1744AEA4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCB51A50)
#define AC9D717A1744AEA4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCB51CA0)
#define AC9D717A1744AEA4__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB51C30)
#define AC9D717A1744AEA4__CTOR_OFFSET UNITYSDK_OFFSET(0xCB51BD0)

inline static constexpr unsigned int AC9D717A1744AEA4_TypeDefinitionIndex = 15468;

struct alignas(8) AC9D717A1744AEA4
{
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>* F3CF55BEF90CFF0E; // 0x10
	::System::UInt64 F44CB15E39FB3E73; // 0x18

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AC9D717A1744AEA4__CTOR_OFFSET))(this, EDAA25EC6734196F);
	}

	::System::Void _ctor_1(::System::UInt64 EDAA25EC6734196F, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>* FAD542E13AE6C563)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + AC9D717A1744AEA4__CTOR_1_OFFSET))(this, EDAA25EC6734196F, FAD542E13AE6C563);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + AC9D717A1744AEA4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC9D717A1744AEA4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC9D717A1744AEA4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
