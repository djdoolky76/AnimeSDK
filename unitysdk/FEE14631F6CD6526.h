#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/FEDCB5AC369011C9.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Proto { class SyncWorldStationDataNotify; }
namespace miHoYo::HYG::Entities { class BakedSockets; }
namespace miHoYo::HYG::Entities { class EICGiftTableAuthoring; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define FEE14631F6CD6526_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9D24250)
#define FEE14631F6CD6526_A7A031BBA41D475F_OFFSET UNITYSDK_OFFSET(0x9D24B50)
#define FEE14631F6CD6526_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9D240B0)
#define FEE14631F6CD6526_B74F0803086B680B_OFFSET UNITYSDK_OFFSET(0x9D25620)
#define FEE14631F6CD6526_BF285B4A369498AB_OFFSET UNITYSDK_OFFSET(0x9D240D0)
#define FEE14631F6CD6526_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9D25180)
#define FEE14631F6CD6526_F055B226FA9965BD_OFFSET UNITYSDK_OFFSET(0x9D256D0)
#define FEE14631F6CD6526_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9D24930)
#define FEE14631F6CD6526_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9D240C0)
#define FEE14631F6CD6526_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9D253D0)
#define FEE14631F6CD6526_FC84FF03317EFF14_1_OFFSET UNITYSDK_OFFSET(0x9D24E40)
#define FEE14631F6CD6526_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0x9D24260)
#define FEE14631F6CD6526__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D24200)
#define FEE14631F6CD6526__CTOR_OFFSET UNITYSDK_OFFSET(0x9D24090)

inline static constexpr unsigned int FEE14631F6CD6526_TypeDefinitionIndex = 22826;

class FEE14631F6CD6526 : public ::AFBDF972566F8714
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AE1B2A419224634B()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FEE14631F6CD6526_TypeDefinitionIndex)->GetStaticField(0x9258, 2);
	}
	::miHoYo::HYG::Entities::BakedSockets* A403389D67645C24; // 0xA0
	::miHoYo::HYG::Entities::EICGiftTableAuthoring* A3BB5A6138E141F5; // 0xA8
	::System::Boolean EC9C578DED00E21F; // 0xB0
	::System::Boolean F16C6D852CFC2949; // 0xB1
	::System::Byte _padding0[0x2];
	::System::Int32 F8A430E07EAB529E; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE14631F6CD6526__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEE14631F6CD6526__CCTOR_OFFSET))();
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Void BF285B4A369498AB(::miHoYo::HYG::Entities::LCInteractionSlot* E6A29A262487A058, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::LCInteractionSlot*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_BF285B4A369498AB_OFFSET))(E6A29A262487A058, AF861BD530DB4C30);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_A27B4288015A37D4_OFFSET))(this);
	}

	static ::System::Void FC84FF03317EFF14(::miHoYo::HYG::Entities::BakedSockets* A0F50E0ED0329C08, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Int32 B3356EF3BBC5FD9C, ::System::Int32 AAB4EAAC3E96DCDB, ::System::Int32 B0A32A04171E9F98)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::BakedSockets*, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_FC84FF03317EFF14_OFFSET))(A0F50E0ED0329C08, B57A48BA7F25F541, B3356EF3BBC5FD9C, AAB4EAAC3E96DCDB, B0A32A04171E9F98);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A7A031BBA41D475F(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_A7A031BBA41D475F_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FC84FF03317EFF14_1(::Proto::SyncWorldStationDataNotify* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_FC84FF03317EFF14_1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B74F0803086B680B(::Proto::SyncWorldStationDataNotify* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_B74F0803086B680B_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void F055B226FA9965BD(::FEDCB5AC369011C9& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::FEDCB5AC369011C9&))((::PBYTE)hIl2Cpp + FEE14631F6CD6526_F055B226FA9965BD_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
