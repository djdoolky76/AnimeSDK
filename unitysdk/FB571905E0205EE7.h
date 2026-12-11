#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFE1F53DEDC46F63.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class GrantAbilityOnEventMixinConfig; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define FB571905E0205EE7_A08596F5A1AB4AB1_OFFSET UNITYSDK_OFFSET(0xCC91AA0)
#define FB571905E0205EE7_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xCC91CF0)
#define FB571905E0205EE7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCC91160)
#define FB571905E0205EE7_A2DCA9F6FA2FE75D_OFFSET UNITYSDK_OFFSET(0xCC91910)
#define FB571905E0205EE7_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xCC91540)
#define FB571905E0205EE7_A7DE6CA13607DCA1_OFFSET UNITYSDK_OFFSET(0xCC917B0)
#define FB571905E0205EE7_AB09847A4E3339A4_OFFSET UNITYSDK_OFFSET(0xCC91970)
#define FB571905E0205EE7_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCC91A90)
#define FB571905E0205EE7_B744F6AE37D5FFE5_OFFSET UNITYSDK_OFFSET(0xCC91E50)
#define FB571905E0205EE7_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xCC91850)
#define FB571905E0205EE7_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xCC91860)
#define FB571905E0205EE7_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xCC91490)
#define FB571905E0205EE7_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xCC91D00)
#define FB571905E0205EE7_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xCC91220)
#define FB571905E0205EE7_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCC919E0)
#define FB571905E0205EE7_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCC91D10)
#define FB571905E0205EE7_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xCC91170)
#define FB571905E0205EE7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCC91F90)
#define FB571905E0205EE7_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCC92040)
#define FB571905E0205EE7_FF9509B8C6B77B4D_OFFSET UNITYSDK_OFFSET(0xCC91EF0)
#define FB571905E0205EE7__CTOR_OFFSET UNITYSDK_OFFSET(0xCC91150)

inline static constexpr unsigned int FB571905E0205EE7_TypeDefinitionIndex = 15889;

class FB571905E0205EE7 : public ::FFE1F53DEDC46F63
{
public:
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* BE8345E77E83C685; // 0x60
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* EE3DA4DDF4C2B194; // 0x68
	::System::Boolean F426E935F33D7E2A; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void A7DE6CA13607DCA1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A7DE6CA13607DCA1_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FB571905E0205EE7_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FB571905E0205EE7_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_E5B94ECB5514AA47_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A08596F5A1AB4AB1(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A08596F5A1AB4AB1_OFFSET))(this, E9AF42A331F4B8B1, F292D0538C50B485);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A1870854C490F41B_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* AB09847A4E3339A4()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_AB09847A4E3339A4_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B744F6AE37D5FFE5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_B744F6AE37D5FFE5_OFFSET))(this);
	}

	::System::Void FF9509B8C6B77B4D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_FF9509B8C6B77B4D_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GrantAbilityOnEventMixinConfig* A2DCA9F6FA2FE75D()
	{
		return ((::miHoYo::HYG::Entities::GrantAbilityOnEventMixinConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A2DCA9F6FA2FE75D_OFFSET))(this);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_A4EF594CFD52059F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB571905E0205EE7_FA5239CF636D2EA7_OFFSET))(this);
	}
};
