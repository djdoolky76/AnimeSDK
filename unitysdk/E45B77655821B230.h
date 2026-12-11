#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/F1F685904B0FA58E.h"

class A56DA81467C31124;
class B5BC5960FD0E048B;
namespace Proto { class EntityData; }
namespace System { class Random; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BlindBoxTagConfig; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define E45B77655821B230_A042567C0C6927C0_OFFSET UNITYSDK_OFFSET(0x8C306C0)
#define E45B77655821B230_A0CDD2644CB784B4_OFFSET UNITYSDK_OFFSET(0x8C31240)
#define E45B77655821B230_A1E083D177325361_OFFSET UNITYSDK_OFFSET(0x8C2FB40)
#define E45B77655821B230_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8C31570)
#define E45B77655821B230_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0x8C30900)
#define E45B77655821B230_A652412421031DA4_OFFSET UNITYSDK_OFFSET(0x8C2FC40)
#define E45B77655821B230_A6C4A72482F26E90_OFFSET UNITYSDK_OFFSET(0x8C319E0)
#define E45B77655821B230_AD800BFE876F8EFA_OFFSET UNITYSDK_OFFSET(0x8C302B0)
#define E45B77655821B230_ADAA90BC588C1317_OFFSET UNITYSDK_OFFSET(0x8C316B0)
#define E45B77655821B230_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8C31560)
#define E45B77655821B230_B74579E5BA30F427_OFFSET UNITYSDK_OFFSET(0x8C309A0)
#define E45B77655821B230_B8D0776F43FCC591_OFFSET UNITYSDK_OFFSET(0x8C2FA70)
#define E45B77655821B230_BE777B0F9BB0D563_OFFSET UNITYSDK_OFFSET(0x8C300F0)
#define E45B77655821B230_E0DF1B6D33EA8C07_OFFSET UNITYSDK_OFFSET(0x8C30FB0)
#define E45B77655821B230_E1A10C393F486181_OFFSET UNITYSDK_OFFSET(0x8C31850)
#define E45B77655821B230_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8C31C60)
#define E45B77655821B230_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8C31A80)
#define E45B77655821B230_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x8C31940)
#define E45B77655821B230_F7ACA11563C0841A_OFFSET UNITYSDK_OFFSET(0x8C30470)
#define E45B77655821B230_F7C2B44C60724EC3_OFFSET UNITYSDK_OFFSET(0x8C30E20)
#define E45B77655821B230_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8C2FF20)
#define E45B77655821B230_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8C2FC30)
#define E45B77655821B230_FDF308D1A49CEE74_OFFSET UNITYSDK_OFFSET(0x8C2FD30)
#define E45B77655821B230__CTOR_OFFSET UNITYSDK_OFFSET(0x8C31580)

inline static constexpr unsigned int E45B77655821B230_TypeDefinitionIndex = 2083;

class E45B77655821B230 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::A56DA81467C31124* A897B0491AF73EFB; // 0x58
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B7011F33B8A48AF8; // 0x60
	::miHoYo::HYG::Entities::LCInteractionSlot* BA48165E2E0A53E5; // 0x68
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>*>* AB4FAF21B44F384B; // 0x70
	::miHoYo::HYG::GameplayTags::GameplayTag AF395FC61663C3A6; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230__CTOR_OFFSET))(this);
	}

	::System::Int32 B8D0776F43FCC591()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_B8D0776F43FCC591_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A652412421031DA4(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E45B77655821B230_A652412421031DA4_OFFSET))(this, B6A9DB77EEDF49CF);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void AD800BFE876F8EFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_AD800BFE876F8EFA_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + E45B77655821B230_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A042567C0C6927C0(::miHoYo::HYG::GameplayTags::GameplayTag B4AE42BE492D8F31, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>* F0F6162FD0122556)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>*))((::PBYTE)hIl2Cpp + E45B77655821B230_A042567C0C6927C0_OFFSET))(this, B4AE42BE492D8F31, F0F6162FD0122556);
	}

	::System::Void B74579E5BA30F427()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_B74579E5BA30F427_OFFSET))(this);
	}

	::System::Void BE777B0F9BB0D563()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_BE777B0F9BB0D563_OFFSET))(this);
	}

	::System::Void FDF308D1A49CEE74()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_FDF308D1A49CEE74_OFFSET))(this);
	}

	::System::Void F7C2B44C60724EC3(::F1F685904B0FA58E F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::F1F685904B0FA58E))((::PBYTE)hIl2Cpp + E45B77655821B230_F7C2B44C60724EC3_OFFSET))(this, F292D0538C50B485);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag A0CDD2644CB784B4(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>* A64ABACA3FA4D493, ::System::Int32 FD30C33101457656, ::System::Random* B71D5EDA80E61A18, ::System::Int32 ED9FD92D0FB4EAA0, ::System::Int32 F6BDF3851264A20F, ::System::Int32 A61FC1EA87191E4D)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>*, ::System::Int32, ::System::Random*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E45B77655821B230_A0CDD2644CB784B4_OFFSET))(this, A64ABACA3FA4D493, FD30C33101457656, B71D5EDA80E61A18, ED9FD92D0FB4EAA0, F6BDF3851264A20F, A61FC1EA87191E4D);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E0DF1B6D33EA8C07(::miHoYo::HYG::GameplayTags::GameplayTag BFE2FF4BE227A832, ::miHoYo::HYG::GameplayTags::GameplayTag B4373DB8008C0037)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E45B77655821B230_E0DF1B6D33EA8C07_OFFSET))(this, BFE2FF4BE227A832, B4373DB8008C0037);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_A27B4288015A37D4_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag F7ACA11563C0841A(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>* A64ABACA3FA4D493)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>*))((::PBYTE)hIl2Cpp + E45B77655821B230_F7ACA11563C0841A_OFFSET))(this, A64ABACA3FA4D493);
	}

	::System::Int32 A1E083D177325361(::System::UInt64 BE6D99F4A1FCC339)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E45B77655821B230_A1E083D177325361_OFFSET))(this, BE6D99F4A1FCC339);
	}

	::Proto::EntityData* E1A10C393F486181(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::Proto::EntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E45B77655821B230_E1A10C393F486181_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + E45B77655821B230_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A6C4A72482F26E90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_A6C4A72482F26E90_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ADAA90BC588C1317(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>* A64ABACA3FA4D493, ::System::Int32 FD30C33101457656, ::System::Int32 F6BDF3851264A20F, ::System::Int32 FABB27C277734FB2)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BlindBoxTagConfig*>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E45B77655821B230_ADAA90BC588C1317_OFFSET))(this, A64ABACA3FA4D493, FD30C33101457656, F6BDF3851264A20F, FABB27C277734FB2);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E45B77655821B230_EA738FEEACA41080_OFFSET))(this);
	}
};
