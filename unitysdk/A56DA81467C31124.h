#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F685904B0FA58E.h"
#include "unitysdk/F850A2ED0B063AD7.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/LockType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace Animation_Tool { class JellyAnimation; }
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define A56DA81467C31124_A0F208C932EF0300_OFFSET UNITYSDK_OFFSET(0x8D50A90)
#define A56DA81467C31124_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0x8D504C0)
#define A56DA81467C31124_A1437CAD9C8DB37B_OFFSET UNITYSDK_OFFSET(0x8D4F3B0)
#define A56DA81467C31124_A255DC2ACF8DE191_OFFSET UNITYSDK_OFFSET(0x8D4C5B0)
#define A56DA81467C31124_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8D4F410)
#define A56DA81467C31124_A2C7347F946EC942_OFFSET UNITYSDK_OFFSET(0x8D4B510)
#define A56DA81467C31124_A3C96D2BF657FA7B_OFFSET UNITYSDK_OFFSET(0x8D4ED70)
#define A56DA81467C31124_A3FB60E3012B1C86_OFFSET UNITYSDK_OFFSET(0x8D4F8E0)
#define A56DA81467C31124_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0x8D50680)
#define A56DA81467C31124_A63751C419E9E345_OFFSET UNITYSDK_OFFSET(0x8D50410)
#define A56DA81467C31124_A662314E8FEFA968_OFFSET UNITYSDK_OFFSET(0x8D4FBC0)
#define A56DA81467C31124_ABCA7F4322914298_OFFSET UNITYSDK_OFFSET(0x8D4D500)
#define A56DA81467C31124_AC236C3B85D1671D_OFFSET UNITYSDK_OFFSET(0x8D4BF30)
#define A56DA81467C31124_AEC0C279374099BF_OFFSET UNITYSDK_OFFSET(0x8D4CD40)
#define A56DA81467C31124_B40AC466C1C8329C_OFFSET UNITYSDK_OFFSET(0x8D4F620)
#define A56DA81467C31124_B4ECF0294B92CDCC_OFFSET UNITYSDK_OFFSET(0x8D4F550)
#define A56DA81467C31124_B5F59A24C92AC226_OFFSET UNITYSDK_OFFSET(0x8D4C1F0)
#define A56DA81467C31124_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8D51000)
#define A56DA81467C31124_BB1A9BDDFA7C196B_OFFSET UNITYSDK_OFFSET(0x8D4C710)
#define A56DA81467C31124_BBEA4261143930BB_OFFSET UNITYSDK_OFFSET(0x8D4F430)
#define A56DA81467C31124_BD17D74EA7D0B49F_OFFSET UNITYSDK_OFFSET(0x8D4CCC0)
#define A56DA81467C31124_BDB739C1017344D7_OFFSET UNITYSDK_OFFSET(0x8D4C450)
#define A56DA81467C31124_BDE828C53F91C1DC_OFFSET UNITYSDK_OFFSET(0x8D4E5F0)
#define A56DA81467C31124_BED977D1DDE52686_OFFSET UNITYSDK_OFFSET(0x8D4D110)
#define A56DA81467C31124_BF28BD72D0C59FB0_OFFSET UNITYSDK_OFFSET(0x8D4CF10)
#define A56DA81467C31124_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x8D4B560)
#define A56DA81467C31124_BF62F159D9D92DCF_OFFSET UNITYSDK_OFFSET(0x8D510C0)
#define A56DA81467C31124_E06CEED857D5B8BA_OFFSET UNITYSDK_OFFSET(0x8D510D0)
#define A56DA81467C31124_E2917A19EA2F46D0_OFFSET UNITYSDK_OFFSET(0x8D50750)
#define A56DA81467C31124_E5B6AB75316E8D79_OFFSET UNITYSDK_OFFSET(0x8D4EEC0)
#define A56DA81467C31124_E5F6F858CA52CBC9_OFFSET UNITYSDK_OFFSET(0x8D51010)
#define A56DA81467C31124_E6CC096E84E71EB2_OFFSET UNITYSDK_OFFSET(0x8D4D430)
#define A56DA81467C31124_E7655BAE2F5DA620_OFFSET UNITYSDK_OFFSET(0x8D4BCD0)
#define A56DA81467C31124_E8EA504EF5D2B632_OFFSET UNITYSDK_OFFSET(0x8D50560)
#define A56DA81467C31124_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8D4D290)
#define A56DA81467C31124_EA7418EB1B52F345_OFFSET UNITYSDK_OFFSET(0x8D4B9B0)
#define A56DA81467C31124_ED07D53846D51B2F_OFFSET UNITYSDK_OFFSET(0x8D501B0)
#define A56DA81467C31124_EECF4E08B02B9CC8_OFFSET UNITYSDK_OFFSET(0x8D4B600)
#define A56DA81467C31124_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0x8D4DE20)
#define A56DA81467C31124_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8D4F6D0)
#define A56DA81467C31124_F198D1AFE04A7DA4_OFFSET UNITYSDK_OFFSET(0x8D510B0)
#define A56DA81467C31124_F2F620E4FBDFCCE2_OFFSET UNITYSDK_OFFSET(0x8D4B880)
#define A56DA81467C31124_F3764C863DC1BD51_OFFSET UNITYSDK_OFFSET(0x8D50EB0)
#define A56DA81467C31124_F49D54C454D3FC0B_OFFSET UNITYSDK_OFFSET(0x8D50C10)
#define A56DA81467C31124_F623A0FD42843E5A_OFFSET UNITYSDK_OFFSET(0x8D4E860)
#define A56DA81467C31124_F6BA43888D07D4BD_OFFSET UNITYSDK_OFFSET(0x8D507A0)
#define A56DA81467C31124_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x8D4F9C0)
#define A56DA81467C31124_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8D4EFF0)
#define A56DA81467C31124_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8D4C440)
#define A56DA81467C31124_FCF38F5A3F76105C_OFFSET UNITYSDK_OFFSET(0x8D4FE50)
#define A56DA81467C31124_FE77991F6A5B6FD4_OFFSET UNITYSDK_OFFSET(0x8D4C250)
#define A56DA81467C31124_FE867478D2133BA9_OFFSET UNITYSDK_OFFSET(0x8D4F420)
#define A56DA81467C31124__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D4FE20)
#define A56DA81467C31124__CTOR_OFFSET UNITYSDK_OFFSET(0x8D4DA80)

inline static constexpr unsigned int A56DA81467C31124_TypeDefinitionIndex = 21122;

class A56DA81467C31124 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_AC07BC2C6AB20E97()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(A56DA81467C31124_TypeDefinitionIndex)->GetStaticField(0x63E8, 1);
	}
	// static const ::System::Single B03A621AC6843C4A; // 0x0
	::miHoYo::HYG::Events::HEvent_1<::F1F685904B0FA58E>* FFEB54C9FECC0E8B; // 0x58
	::Animation_Tool::JellyAnimation* E3F402CAE4452A6B; // 0x60
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>* B8971FD157CC0B88; // 0x68
	::System::Action_1<::F850A2ED0B063AD7>* F7F3C36CF212AB57; // 0x70
	::System::Action_1<::FB606731043CA770>* E869CA7D3780BEF4; // 0x78
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::StateAnimData*>* E5FE59370EDE3D93; // 0x80
	::System::Collections::Generic::List_1<::System::Object*>* F19B3FE7813E680C; // 0x88
	::System::Collections::Generic::Queue_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B35C7ED879AD3D25; // 0x90
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A560D1BE3799CCF1; // 0x98
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* EFF5B209ADE2E5C2; // 0xA8
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::LockType>* A07019B62710DF8D; // 0xB0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B1E2C07C24F5A7D2; // 0xB8
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B097535AD21B5DF6; // 0xC0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::StateTransitionData*>*>* A27B3881364519C0; // 0xC8
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* B0412243E7883512; // 0xD0
	::miHoYo::HYG::GameplayTags::GameplayTag BF6995EC38E4C129; // 0xD8
	::miHoYo::HYG::GameplayTags::GameplayTag E84CA8B26EAE386D; // 0xDC
	::miHoYo::HYG::GameplayTags::GameplayTag BCC6DAB5DC02731A; // 0xE0
	::miHoYo::HYG::GameplayTags::GameplayTag F859F02259594165; // 0xE4
	::System::Int32 F3ECF370553748F0; // 0xE8
	::System::Boolean A1DB3A3C280D643C; // 0xEC
	::System::Boolean F331221D62138118; // 0xED

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A56DA81467C31124__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::Events::HEvent_1<::F1F685904B0FA58E>* A2C7347F946EC942()
	{
		return ((::miHoYo::HYG::Events::HEvent_1<::F1F685904B0FA58E>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_A2C7347F946EC942_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void EECF4E08B02B9CC8(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* EF161BAA3C9EB0E2, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F74C946BA31A6305, ::miHoYo::HYG::GameplayTags::GameplayTag AEA39BA49DF24842, ::miHoYo::HYG::GameplayTags::GameplayTag B838D8B106D09DCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_EECF4E08B02B9CC8_OFFSET))(this, EF161BAA3C9EB0E2, F74C946BA31A6305, AEA39BA49DF24842, B838D8B106D09DCD);
	}

	::System::Void F2F620E4FBDFCCE2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_F2F620E4FBDFCCE2_OFFSET))(this);
	}

	::System::Void EA7418EB1B52F345(::miHoYo::HYG::GameplayTags::GameplayTag F3F1DF7E229284EE, ::miHoYo::HYG::GameplayTags::GameplayTag ECC7398B85628BF7, ::System::UInt64 F439D6852492D2D2, ::System::Boolean E28DB9C9F68020FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + A56DA81467C31124_EA7418EB1B52F345_OFFSET))(this, F3F1DF7E229284EE, ECC7398B85628BF7, F439D6852492D2D2, E28DB9C9F68020FE);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_FA5239CF636D2EA7_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::StateAnimData* BDB739C1017344D7(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::miHoYo::HYG::Entities::StateAnimData*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_BDB739C1017344D7_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Void A255DC2ACF8DE191(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + A56DA81467C31124_A255DC2ACF8DE191_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void BB1A9BDDFA7C196B(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* FF16CAB5A56EBA9A, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* F799BB238A8E16CF, ::miHoYo::HYG::GameplayTags::GameplayTag F2ECC7D8524E7E05, ::System::Boolean BCB6059E49AB994E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + A56DA81467C31124_BB1A9BDDFA7C196B_OFFSET))(this, FF16CAB5A56EBA9A, F799BB238A8E16CF, F2ECC7D8524E7E05, BCB6059E49AB994E);
	}

	::System::Boolean BF28BD72D0C59FB0(::miHoYo::HYG::GameplayTags::GameplayTag B68FE63E3C4511BA, ::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_BF28BD72D0C59FB0_OFFSET))(this, B68FE63E3C4511BA, F64ED9382B04CF2F);
	}

	::System::Void FE77991F6A5B6FD4(::System::Boolean F5647B992B2C61FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A56DA81467C31124_FE77991F6A5B6FD4_OFFSET))(this, F5647B992B2C61FA);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ABCA7F4322914298(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_ABCA7F4322914298_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F623A0FD42843E5A()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_F623A0FD42843E5A_OFFSET))(this);
	}

	::System::Boolean A3C96D2BF657FA7B(::miHoYo::HYG::GameplayTags::GameplayTag E2BE888346E1E24C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_A3C96D2BF657FA7B_OFFSET))(this, E2BE888346E1E24C);
	}

	::System::Void E5B6AB75316E8D79()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E5B6AB75316E8D79_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_A27B4288015A37D4_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FE867478D2133BA9()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_FE867478D2133BA9_OFFSET))(this);
	}

	::System::Void AEC0C279374099BF(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_AEC0C279374099BF_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Boolean BBEA4261143930BB(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_BBEA4261143930BB_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Boolean B4ECF0294B92CDCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_B4ECF0294B92CDCC_OFFSET))(this);
	}

	::System::Void B40AC466C1C8329C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_B40AC466C1C8329C_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E6CC096E84E71EB2(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0, ::System::UInt64 F439D6852492D2D2, ::System::Boolean F5647B992B2C61FA)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + A56DA81467C31124_E6CC096E84E71EB2_OFFSET))(this, E27969A19E1584D0, F439D6852492D2D2, F5647B992B2C61FA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BDE828C53F91C1DC(::miHoYo::HYG::GameplayTags::GameplayTag ABF7CC2789ACB154)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_BDE828C53F91C1DC_OFFSET))(this, ABF7CC2789ACB154);
	}

	::System::Boolean A3FB60E3012B1C86(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_A3FB60E3012B1C86_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + A56DA81467C31124_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::Proto::EntityData* BD17D74EA7D0B49F()
	{
		return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_BD17D74EA7D0B49F_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCF38F5A3F76105C(::miHoYo::HYG::GameplayTags::GameplayTag E59E7AEA1CF526BB)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_FCF38F5A3F76105C_OFFSET))(this, E59E7AEA1CF526BB);
	}

	::System::Void AC236C3B85D1671D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_AC236C3B85D1671D_OFFSET))(this);
	}

	::System::Void ED07D53846D51B2F(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_ED07D53846D51B2F_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::Entities::StateAnimData* A63751C419E9E345()
	{
		return ((::miHoYo::HYG::Entities::StateAnimData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_A63751C419E9E345_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Single E8EA504EF5D2B632()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E8EA504EF5D2B632_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + A56DA81467C31124_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::F1F685904B0FA58E> E2917A19EA2F46D0()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::F1F685904B0FA58E>(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E2917A19EA2F46D0_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F6BA43888D07D4BD()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_F6BA43888D07D4BD_OFFSET))(this);
	}

	::System::Boolean A0F208C932EF0300(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_A0F208C932EF0300_OFFSET))(this, E27969A19E1584D0);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag F49D54C454D3FC0B(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_F49D54C454D3FC0B_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Action_1<::FB606731043CA770>* A1437CAD9C8DB37B()
	{
		return ((::System::Action_1<::FB606731043CA770>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_A1437CAD9C8DB37B_OFFSET))(this);
	}

	::System::Void F3764C863DC1BD51(::System::Single E593720934ACDA9A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A56DA81467C31124_F3764C863DC1BD51_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_B733EEAA29E5306F_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E7655BAE2F5DA620()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E7655BAE2F5DA620_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E5F6F858CA52CBC9()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E5F6F858CA52CBC9_OFFSET))(this);
	}

	::System::Boolean BED977D1DDE52686(::miHoYo::HYG::GameplayTags::GameplayTag E445072D84CAA3CB, ::System::UInt64 E436AE464A35D3CF, ::System::Boolean F5647B992B2C61FA)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + A56DA81467C31124_BED977D1DDE52686_OFFSET))(this, E445072D84CAA3CB, E436AE464A35D3CF, F5647B992B2C61FA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag F198D1AFE04A7DA4()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_F198D1AFE04A7DA4_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BF62F159D9D92DCF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_BF62F159D9D92DCF_OFFSET))(this);
	}

	::System::Boolean A662314E8FEFA968(::miHoYo::HYG::GameplayTags::GameplayTag E6058DC1C928EBA1)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A56DA81467C31124_A662314E8FEFA968_OFFSET))(this, E6058DC1C928EBA1);
	}

	::System::Action_1<::F850A2ED0B063AD7>* B5F59A24C92AC226()
	{
		return ((::System::Action_1<::F850A2ED0B063AD7>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_B5F59A24C92AC226_OFFSET))(this);
	}

	::System::Void E06CEED857D5B8BA(::F850A2ED0B063AD7 F139C8FEB1A5FF23)
	{
		return ((::System::Void(*)(::PVOID, ::F850A2ED0B063AD7))((::PBYTE)hIl2Cpp + A56DA81467C31124_E06CEED857D5B8BA_OFFSET))(this, F139C8FEB1A5FF23);
	}
};
