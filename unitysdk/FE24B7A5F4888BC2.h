#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE24B7A5F4888BC2_CancelAbilityCondition.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/B671393C1A81C316.h"

class EB1FD4CABA4B53F2;
class F1FDBB29A3359A3E;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FE24B7A5F4888BC2_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xA9CE090)
#define FE24B7A5F4888BC2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA9CD650)
#define FE24B7A5F4888BC2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA9CE7A0)
#define FE24B7A5F4888BC2_B7E47A0655121FDC_OFFSET UNITYSDK_OFFSET(0xA9CEBF0)
#define FE24B7A5F4888BC2_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xA9CE830)
#define FE24B7A5F4888BC2_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xA9CE2C0)
#define FE24B7A5F4888BC2_BBF653791E28A8E5_OFFSET UNITYSDK_OFFSET(0xA9CEE40)
#define FE24B7A5F4888BC2_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xA9CE700)
#define FE24B7A5F4888BC2_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xA9CEE30)
#define FE24B7A5F4888BC2_E33E4593E255F055_OFFSET UNITYSDK_OFFSET(0xA9CE210)
#define FE24B7A5F4888BC2_E77125180867F95C_OFFSET UNITYSDK_OFFSET(0xA9CD2C0)
#define FE24B7A5F4888BC2_E9B9DABCAA7C1F89_OFFSET UNITYSDK_OFFSET(0xA9CE170)
#define FE24B7A5F4888BC2_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xA9CD660)
#define FE24B7A5F4888BC2_EC9888B36DEEC045_OFFSET UNITYSDK_OFFSET(0xA9CE0A0)
#define FE24B7A5F4888BC2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA9CEA20)
#define FE24B7A5F4888BC2_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xA9CD210)
#define FE24B7A5F4888BC2_F92B05FD7ACF07BF_OFFSET UNITYSDK_OFFSET(0xA9CE970)
#define FE24B7A5F4888BC2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA9CE840)
#define FE24B7A5F4888BC2_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xA9CEE20)
#define FE24B7A5F4888BC2_FA70993DDC283A14_OFFSET UNITYSDK_OFFSET(0xA9CE390)
#define FE24B7A5F4888BC2_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xA9CED80)
#define FE24B7A5F4888BC2__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9CECE0)
#define FE24B7A5F4888BC2__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CE7B0)

inline static constexpr unsigned int FE24B7A5F4888BC2_TypeDefinitionIndex = 470;

class FE24B7A5F4888BC2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_B35C7B19D3966A34()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(FE24B7A5F4888BC2_TypeDefinitionIndex)->GetStaticField(0xADF0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_BB7177378A5ED2DD()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(FE24B7A5F4888BC2_TypeDefinitionIndex)->GetStaticField(0xAE00, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_AEB63B90526D9193()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(FE24B7A5F4888BC2_TypeDefinitionIndex)->GetStaticField(0xAE10, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>*>* EFCAA0587C517341; // 0x58
	::F1FDBB29A3359A3E* EE329B1BF6E352F0; // 0x60
	::EB1FD4CABA4B53F2* F75808B75B46F525; // 0x68
	::System::Boolean A68B5E2CC8A73976; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2__CCTOR_OFFSET))();
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void E77125180867F95C(::FE24B7A5F4888BC2_CancelAbilityCondition FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::FE24B7A5F4888BC2_CancelAbilityCondition))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_E77125180867F95C_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void EC9888B36DEEC045(::System::UInt64 FFBE49A82BA1ACC4, ::System::Boolean E964CBD06976B19C, ::System::UInt32 FAC64D2DD9B627C0)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_EC9888B36DEEC045_OFFSET))(this, FFBE49A82BA1ACC4, E964CBD06976B19C, FAC64D2DD9B627C0);
	}

	::System::Void E9B9DABCAA7C1F89()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_E9B9DABCAA7C1F89_OFFSET))(this);
	}

	::System::Void E33E4593E255F055(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_E33E4593E255F055_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA70993DDC283A14()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_FA70993DDC283A14_OFFSET))(this);
	}

	::System::Void F92B05FD7ACF07BF(::System::String* B3E92A5334841A8A, ::miHoYo::HYG::Input::ActionTriggerType F140C11C277B0A10)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_F92B05FD7ACF07BF_OFFSET))(this, B3E92A5334841A8A, F140C11C277B0A10);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B7E47A0655121FDC(::B671393C1A81C316 A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::B671393C1A81C316))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_B7E47A0655121FDC_OFFSET))(this, A4B9D9E250027540);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void BBF653791E28A8E5(::System::Object* F78C7C37E6208D55)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FE24B7A5F4888BC2_BBF653791E28A8E5_OFFSET))(this, F78C7C37E6208D55);
	}
};
