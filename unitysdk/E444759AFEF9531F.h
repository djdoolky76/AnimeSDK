#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E444759AFEF9531F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x986A800)
#define E444759AFEF9531F_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0x986A7E0)
#define E444759AFEF9531F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x986A7F0)
#define E444759AFEF9531F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x986A9E0)
#define E444759AFEF9531F_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0x986A750)
#define E444759AFEF9531F__CTOR_1_OFFSET UNITYSDK_OFFSET(0x986A790)
#define E444759AFEF9531F__CTOR_OFFSET UNITYSDK_OFFSET(0x986A760)

inline static constexpr unsigned int E444759AFEF9531F_TypeDefinitionIndex = 21880;

struct alignas(8) E444759AFEF9531F
{
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B060AEFAD08F24A2; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F0B457C63204C230)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E444759AFEF9531F__CTOR_OFFSET))(this, AF861BD530DB4C30, F0B457C63204C230);
	}

	::System::Void _ctor_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E444759AFEF9531F__CTOR_1_OFFSET))(this, AF861BD530DB4C30);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E444759AFEF9531F_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E444759AFEF9531F_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E444759AFEF9531F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E444759AFEF9531F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E444759AFEF9531F_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
