#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3C2226181E2972D_A47D549C21A61D2E_OFFSET UNITYSDK_OFFSET(0xD2E2160)
#define E3C2226181E2972D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2E1FC0)
#define E3C2226181E2972D_B1504FCCA8BFF086_OFFSET UNITYSDK_OFFSET(0xD2E1FB0)
#define E3C2226181E2972D_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xD2E1F90)
#define E3C2226181E2972D_E69AF8F59923207A_OFFSET UNITYSDK_OFFSET(0xD2E2150)
#define E3C2226181E2972D_E74C81B31C8533EF_OFFSET UNITYSDK_OFFSET(0xD2E1F70)
#define E3C2226181E2972D_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xD2E1F80)
#define E3C2226181E2972D__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E1FA0)

inline static constexpr unsigned int E3C2226181E2972D_TypeDefinitionIndex = 17979;

struct alignas(8) E3C2226181E2972D
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3000E2441A0D8C2; // 0x10
	::System::Boolean E58F21C24F4CFC23; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* BEEBDBB2248028E3; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag EFC1F8D39E849527, ::System::Boolean B811794FFF463A4D, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AED99B822C17E11C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + E3C2226181E2972D__CTOR_OFFSET))(this, EFC1F8D39E849527, B811794FFF463A4D, AED99B822C17E11C);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E74C81B31C8533EF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E3C2226181E2972D_E74C81B31C8533EF_OFFSET))(this);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E3C2226181E2972D_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E3C2226181E2972D_E56751405DC5FC94_OFFSET))(this);
	}

	::System::Void B1504FCCA8BFF086(::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + E3C2226181E2972D_B1504FCCA8BFF086_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3C2226181E2972D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E69AF8F59923207A()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3C2226181E2972D_E69AF8F59923207A_OFFSET))(this);
	}

	::System::Void A47D549C21A61D2E(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E3C2226181E2972D_A47D549C21A61D2E_OFFSET))(this, E195662459BB85EA);
	}
};
