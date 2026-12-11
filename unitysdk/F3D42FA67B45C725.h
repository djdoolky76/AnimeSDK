#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3D42FA67B45C725_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3A5470)
#define F3D42FA67B45C725_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB3A55E0)
#define F3D42FA67B45C725_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB3A5460)
#define F3D42FA67B45C725__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A55F0)

inline static constexpr unsigned int F3D42FA67B45C725_TypeDefinitionIndex = 7338;

struct alignas(8) F3D42FA67B45C725
{
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + F3D42FA67B45C725__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F3D42FA67B45C725_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3D42FA67B45C725_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + F3D42FA67B45C725_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
