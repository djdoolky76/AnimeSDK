#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A08C2DC0DA8B4C27_A47D549C21A61D2E_OFFSET UNITYSDK_OFFSET(0xCBC98E0)
#define A08C2DC0DA8B4C27_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBC9750)
#define A08C2DC0DA8B4C27_B4B7AE56FC8422AF_OFFSET UNITYSDK_OFFSET(0xCBC9900)
#define A08C2DC0DA8B4C27_BE8B9C57A972086E_OFFSET UNITYSDK_OFFSET(0xCBC9920)
#define A08C2DC0DA8B4C27_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xCBC98F0)
#define A08C2DC0DA8B4C27_E74C81B31C8533EF_OFFSET UNITYSDK_OFFSET(0xCBC9910)
#define A08C2DC0DA8B4C27_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xCBC9740)
#define A08C2DC0DA8B4C27__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC9730)

inline static constexpr unsigned int A08C2DC0DA8B4C27_TypeDefinitionIndex = 15579;

struct alignas(8) A08C2DC0DA8B4C27
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3000E2441A0D8C2; // 0x10
	::System::Boolean E58F21C24F4CFC23; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AFD6C32BBCC4173B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag EFC1F8D39E849527, ::System::Boolean B811794FFF463A4D, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F8A5877D9BB4D6DA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27__CTOR_OFFSET))(this, EFC1F8D39E849527, B811794FFF463A4D, F8A5877D9BB4D6DA);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A47D549C21A61D2E(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_A47D549C21A61D2E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_E56751405DC5FC94_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* B4B7AE56FC8422AF()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_B4B7AE56FC8422AF_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E74C81B31C8533EF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_E74C81B31C8533EF_OFFSET))(this);
	}

	::System::Void BE8B9C57A972086E(::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A08C2DC0DA8B4C27_BE8B9C57A972086E_OFFSET))(this, E195662459BB85EA);
	}
};
