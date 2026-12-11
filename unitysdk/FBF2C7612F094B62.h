#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FBF2C7612F094B62_A5B3A030A9283AE6_OFFSET UNITYSDK_OFFSET(0x8BC9660)
#define FBF2C7612F094B62_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8BC96E0)
#define FBF2C7612F094B62_B00D2A5D0B1E71CD_OFFSET UNITYSDK_OFFSET(0x8BC98A0)
#define FBF2C7612F094B62_B2472AA85D34F689_OFFSET UNITYSDK_OFFSET(0x8BC9680)
#define FBF2C7612F094B62_B5EC7A9F6ABC396E_OFFSET UNITYSDK_OFFSET(0x8BC98B0)
#define FBF2C7612F094B62_E6727EEBE50848D3_OFFSET UNITYSDK_OFFSET(0x8BC9880)
#define FBF2C7612F094B62_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0x8BC9890)
#define FBF2C7612F094B62_EEE981920F7EE47B_OFFSET UNITYSDK_OFFSET(0x8BC9870)
#define FBF2C7612F094B62_F383D92EB9A25B37_OFFSET UNITYSDK_OFFSET(0x8BC9670)
#define FBF2C7612F094B62_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0x8BC96A0)
#define FBF2C7612F094B62_F639120022FA22CA_OFFSET UNITYSDK_OFFSET(0x8BC9690)
#define FBF2C7612F094B62__CTOR_OFFSET UNITYSDK_OFFSET(0x8BC96B0)

inline static constexpr unsigned int FBF2C7612F094B62_TypeDefinitionIndex = 20742;

struct alignas(8) FBF2C7612F094B62
{
	::miHoYo::HYG::GameplayTags::GameplayTag AC0AB0932DD52EC2; // 0x10
	::System::Single F48FED777519B795; // 0x14
	::System::Single E444DF19A006D656; // 0x18
	::System::Single FBE449CF3EADF85A; // 0x1C
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE, ::System::Single BB358962EE404AAD, ::System::Single EF040EED219AC9CD, ::System::Single B8A68DF05BEEA4F6, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::Single, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FBF2C7612F094B62__CTOR_OFFSET))(this, A347ACE44B95EAEE, BB358962EE404AAD, EF040EED219AC9CD, B8A68DF05BEEA4F6, B3D271288425E9AB);
	}

	::System::Void A5B3A030A9283AE6(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_A5B3A030A9283AE6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single F383D92EB9A25B37()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_F383D92EB9A25B37_OFFSET))(this);
	}

	::System::Single B2472AA85D34F689()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_B2472AA85D34F689_OFFSET))(this);
	}

	::System::Single F639120022FA22CA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_F639120022FA22CA_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_F53465432B9EB664_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EEE981920F7EE47B(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_EEE981920F7EE47B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E6727EEBE50848D3(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_E6727EEBE50848D3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B00D2A5D0B1E71CD(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_B00D2A5D0B1E71CD_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag B5EC7A9F6ABC396E()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF2C7612F094B62_B5EC7A9F6ABC396E_OFFSET))(this);
	}
};
