#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDE8056EEF5F3EEC.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"

class B5BC5960FD0E048B;
class FEA74648A19EDC66;
namespace Proto { class AvatarActionData; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCMove; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define AC50E412980D1A6E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x88C8F50)
#define AC50E412980D1A6E_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0x88C8EA0)
#define AC50E412980D1A6E_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x88C8F60)
#define AC50E412980D1A6E_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x88C9600)
#define AC50E412980D1A6E_B9CEBE20FB805476_OFFSET UNITYSDK_OFFSET(0x88C8D60)
#define AC50E412980D1A6E_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x88C8B70)
#define AC50E412980D1A6E_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x88C91F0)
#define AC50E412980D1A6E_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x88C8F70)
#define AC50E412980D1A6E_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x88C95F0)
#define AC50E412980D1A6E_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x88C9090)
#define AC50E412980D1A6E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x88C94E0)
#define AC50E412980D1A6E__CTOR_OFFSET UNITYSDK_OFFSET(0x88C8F40)

inline static constexpr unsigned int AC50E412980D1A6E_TypeDefinitionIndex = 19577;

class AC50E412980D1A6E : public ::FDE8056EEF5F3EEC
{
public:
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0xC8
	::HYGProtoTool::ProtoRef_1<::Proto::AvatarActionData*> EAAFAC3CB92DED0A; // 0xD0
	::System::Byte _padding0[0x8];
	::FEA74648A19EDC66* F596790ABF0655A8; // 0xE0
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835; // 0xE8
	::System::UInt64 EC2DE6050CEE640A; // 0xF0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles A9D853EA996A0F7A; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E__CTOR_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Boolean B9CEBE20FB805476()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_B9CEBE20FB805476_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AC50E412980D1A6E_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}
};
