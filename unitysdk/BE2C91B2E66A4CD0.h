#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAF27A57929B9AB4.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractableTakeAuthorityPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractableTakeSlotPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionButtonPhase.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionStage.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorCollisionPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/B1AE32A7C5616F9D.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionContext.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class A580DE24DADE7984;
class BFFCB7DB6AE2A46E;
class FA2FDEE9AB7B9CB6;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { class TagButtonInfo; }
namespace miHoYo::HYG::Entities { class InteractionAbilitySet; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define BE2C91B2E66A4CD0_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xCCA5480)
#define BE2C91B2E66A4CD0_A1202A8525989513_OFFSET UNITYSDK_OFFSET(0xCC9B8F0)
#define BE2C91B2E66A4CD0_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCC9ACD0)
#define BE2C91B2E66A4CD0_A1BA4851320D7ABA_OFFSET UNITYSDK_OFFSET(0xCCA5BD0)
#define BE2C91B2E66A4CD0_A20642CBABB95433_OFFSET UNITYSDK_OFFSET(0xCCA7080)
#define BE2C91B2E66A4CD0_A2380175B4FF323E_OFFSET UNITYSDK_OFFSET(0xCCA6CE0)
#define BE2C91B2E66A4CD0_A23E0FC02EE7FCE6_OFFSET UNITYSDK_OFFSET(0xCCA1FD0)
#define BE2C91B2E66A4CD0_A308C0C3E857A671_OFFSET UNITYSDK_OFFSET(0xCC9C650)
#define BE2C91B2E66A4CD0_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xCCA66B0)
#define BE2C91B2E66A4CD0_A460FFF34EBAA8D8_OFFSET UNITYSDK_OFFSET(0xCCA6050)
#define BE2C91B2E66A4CD0_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xCCA7070)
#define BE2C91B2E66A4CD0_A4E9A08C3F860C6D_OFFSET UNITYSDK_OFFSET(0xCC9B300)
#define BE2C91B2E66A4CD0_A4F72DA5BA220E5E_OFFSET UNITYSDK_OFFSET(0xCCA5410)
#define BE2C91B2E66A4CD0_A6576CA9E4B89573_1_OFFSET UNITYSDK_OFFSET(0xCCA5770)
#define BE2C91B2E66A4CD0_A6576CA9E4B89573_OFFSET UNITYSDK_OFFSET(0xCC9DF90)
#define BE2C91B2E66A4CD0_A66C6F597F4F9B4C_OFFSET UNITYSDK_OFFSET(0xCC9C700)
#define BE2C91B2E66A4CD0_A6D731EC81C8C8BF_OFFSET UNITYSDK_OFFSET(0xCCA78C0)
#define BE2C91B2E66A4CD0_A7C6DB4DD1B6B2F1_OFFSET UNITYSDK_OFFSET(0xCCA7050)
#define BE2C91B2E66A4CD0_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0xCC9DF80)
#define BE2C91B2E66A4CD0_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xCCA0FA0)
#define BE2C91B2E66A4CD0_AA8B872336367391_OFFSET UNITYSDK_OFFSET(0xCCA1230)
#define BE2C91B2E66A4CD0_AB4FFECF63A181CC_OFFSET UNITYSDK_OFFSET(0xCC9E450)
#define BE2C91B2E66A4CD0_ABE75B13D8114D1B_OFFSET UNITYSDK_OFFSET(0xCCA2C90)
#define BE2C91B2E66A4CD0_AC5A5643A7016D22_OFFSET UNITYSDK_OFFSET(0xCCA6570)
#define BE2C91B2E66A4CD0_AC89EF27E7617514_OFFSET UNITYSDK_OFFSET(0xCCA11C0)
#define BE2C91B2E66A4CD0_ACCC04486A06EEE1_OFFSET UNITYSDK_OFFSET(0xCC9D8B0)
#define BE2C91B2E66A4CD0_AEC52EA8AF070A9D_OFFSET UNITYSDK_OFFSET(0xCCA5E30)
#define BE2C91B2E66A4CD0_AFC0E35C7991FBF0_OFFSET UNITYSDK_OFFSET(0xCCA52D0)
#define BE2C91B2E66A4CD0_B01F19D786674215_OFFSET UNITYSDK_OFFSET(0xCC9BC60)
#define BE2C91B2E66A4CD0_B04909606C9C8292_OFFSET UNITYSDK_OFFSET(0xCC9F160)
#define BE2C91B2E66A4CD0_B0A7A744EA1EE33E_OFFSET UNITYSDK_OFFSET(0xCC9C770)
#define BE2C91B2E66A4CD0_B0B59D4444CB7C57_OFFSET UNITYSDK_OFFSET(0xCC9F2F0)
#define BE2C91B2E66A4CD0_B13CDF9E18C9D2F1_OFFSET UNITYSDK_OFFSET(0xCCA6D60)
#define BE2C91B2E66A4CD0_B1698E7BD78AC8F2_OFFSET UNITYSDK_OFFSET(0xCCA82C0)
#define BE2C91B2E66A4CD0_B1A7955D6037EAD0_OFFSET UNITYSDK_OFFSET(0xCC9C1D0)
#define BE2C91B2E66A4CD0_B2AD8773E0E17D72_OFFSET UNITYSDK_OFFSET(0xCCA66D0)
#define BE2C91B2E66A4CD0_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0xCCA7060)
#define BE2C91B2E66A4CD0_B3D5003122B477B2_OFFSET UNITYSDK_OFFSET(0xCC9EEC0)
#define BE2C91B2E66A4CD0_B40E698DFE2EF2A1_1_OFFSET UNITYSDK_OFFSET(0xCC9D120)
#define BE2C91B2E66A4CD0_B40E698DFE2EF2A1_OFFSET UNITYSDK_OFFSET(0xCCA6250)
#define BE2C91B2E66A4CD0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCCA7360)
#define BE2C91B2E66A4CD0_B7FDE9267CE8DD84_OFFSET UNITYSDK_OFFSET(0xCC9BBA0)
#define BE2C91B2E66A4CD0_B88540FF04B778DB_OFFSET UNITYSDK_OFFSET(0xCCA0B00)
#define BE2C91B2E66A4CD0_B9A5483A4D72B06D_OFFSET UNITYSDK_OFFSET(0xCCA8290)
#define BE2C91B2E66A4CD0_B9EEC918B452D948_OFFSET UNITYSDK_OFFSET(0xCCA1190)
#define BE2C91B2E66A4CD0_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xCCA78E0)
#define BE2C91B2E66A4CD0_BBD8BF139692D485_OFFSET UNITYSDK_OFFSET(0xCC9ED50)
#define BE2C91B2E66A4CD0_BC4EC841FB7B2952_OFFSET UNITYSDK_OFFSET(0xCC9CD30)
#define BE2C91B2E66A4CD0_BD3EE2048F066290_OFFSET UNITYSDK_OFFSET(0xCCA53A0)
#define BE2C91B2E66A4CD0_BD90DD97AF840057_OFFSET UNITYSDK_OFFSET(0xCC9E730)
#define BE2C91B2E66A4CD0_BD943CC723BBEE28_OFFSET UNITYSDK_OFFSET(0xCCA5A20)
#define BE2C91B2E66A4CD0_BDCD842E3ABDA96E_OFFSET UNITYSDK_OFFSET(0xCCA0FB0)
#define BE2C91B2E66A4CD0_BE035AE420A17A7D_OFFSET UNITYSDK_OFFSET(0xCC9C300)
#define BE2C91B2E66A4CD0_BE6B92A5FBE133A6_OFFSET UNITYSDK_OFFSET(0xCC9B580)
#define BE2C91B2E66A4CD0_BEBDF0A7F6F2602D_OFFSET UNITYSDK_OFFSET(0xCC9DE40)
#define BE2C91B2E66A4CD0_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xCCA1C90)
#define BE2C91B2E66A4CD0_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xCCA6E10)
#define BE2C91B2E66A4CD0_E09B5A716E6FD331_OFFSET UNITYSDK_OFFSET(0xCCA5040)
#define BE2C91B2E66A4CD0_E0A790BD7181C53D_OFFSET UNITYSDK_OFFSET(0xCCA2370)
#define BE2C91B2E66A4CD0_E0FC2E8210D7104B_OFFSET UNITYSDK_OFFSET(0xCCA6670)
#define BE2C91B2E66A4CD0_E18DEC20BCDB5F3D_OFFSET UNITYSDK_OFFSET(0xCCA4DB0)
#define BE2C91B2E66A4CD0_E1A5DE96DF24BBC6_OFFSET UNITYSDK_OFFSET(0xCC9CB70)
#define BE2C91B2E66A4CD0_E3EB231205259A24_OFFSET UNITYSDK_OFFSET(0xCCA6240)
#define BE2C91B2E66A4CD0_E3FF6A0014839C53_OFFSET UNITYSDK_OFFSET(0xCC9DB60)
#define BE2C91B2E66A4CD0_E4A1E6443D8E4A9D_OFFSET UNITYSDK_OFFSET(0xCC9C9A0)
#define BE2C91B2E66A4CD0_E4CF1699DC96D5DD_OFFSET UNITYSDK_OFFSET(0xCC9C8E0)
#define BE2C91B2E66A4CD0_E601A0456B7F1C67_OFFSET UNITYSDK_OFFSET(0xCCA6400)
#define BE2C91B2E66A4CD0_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0xCCA78D0)
#define BE2C91B2E66A4CD0_E848AF7A6D1540AF_OFFSET UNITYSDK_OFFSET(0xCCA2CA0)
#define BE2C91B2E66A4CD0_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCC9F7A0)
#define BE2C91B2E66A4CD0_E8832D8EC3F7F04E_OFFSET UNITYSDK_OFFSET(0xCCA0E20)
#define BE2C91B2E66A4CD0_E88AF28157D2D182_OFFSET UNITYSDK_OFFSET(0xCC9F610)
#define BE2C91B2E66A4CD0_E8C5AA2A5CE0BDB2_OFFSET UNITYSDK_OFFSET(0xCC9B100)
#define BE2C91B2E66A4CD0_E94AECFBF139ACE9_OFFSET UNITYSDK_OFFSET(0xCC9CA50)
#define BE2C91B2E66A4CD0_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCCA2E40)
#define BE2C91B2E66A4CD0_EB5B9AA08E845FA0_OFFSET UNITYSDK_OFFSET(0xCC9D3B0)
#define BE2C91B2E66A4CD0_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xCC9E7D0)
#define BE2C91B2E66A4CD0_EC2BA53A8517381D_OFFSET UNITYSDK_OFFSET(0xCCA0FC0)
#define BE2C91B2E66A4CD0_ED9378E779FEBDC2_OFFSET UNITYSDK_OFFSET(0xCCA5B60)
#define BE2C91B2E66A4CD0_EDBFB2E53A7DC210_OFFSET UNITYSDK_OFFSET(0xCCA7040)
#define BE2C91B2E66A4CD0_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xCCA6850)
#define BE2C91B2E66A4CD0_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xCCA2440)
#define BE2C91B2E66A4CD0_F0183FEE1BFE96F2_OFFSET UNITYSDK_OFFSET(0xCCA6D50)
#define BE2C91B2E66A4CD0_F045C29F97B18D5A_1_OFFSET UNITYSDK_OFFSET(0xCCA6BA0)
#define BE2C91B2E66A4CD0_F045C29F97B18D5A_OFFSET UNITYSDK_OFFSET(0xCC9E260)
#define BE2C91B2E66A4CD0_F05B22394470CF6B_OFFSET UNITYSDK_OFFSET(0xCC9F560)
#define BE2C91B2E66A4CD0_F0A60F85485E0835_OFFSET UNITYSDK_OFFSET(0xCC9B640)
#define BE2C91B2E66A4CD0_F130BE93F96D76B7_OFFSET UNITYSDK_OFFSET(0xCCA1B00)
#define BE2C91B2E66A4CD0_F28BE880D9E10AF8_OFFSET UNITYSDK_OFFSET(0xCCA2360)
#define BE2C91B2E66A4CD0_F37BB837A480F616_OFFSET UNITYSDK_OFFSET(0xCC9E140)
#define BE2C91B2E66A4CD0_F43DDBD4A63E905E_OFFSET UNITYSDK_OFFSET(0xCCA66C0)
#define BE2C91B2E66A4CD0_F461724B967B36D3_OFFSET UNITYSDK_OFFSET(0xCCA5A30)
#define BE2C91B2E66A4CD0_F5764A2811B235F6_OFFSET UNITYSDK_OFFSET(0xCC9CE70)
#define BE2C91B2E66A4CD0_F5883C63AB65715C_OFFSET UNITYSDK_OFFSET(0xCCA3FA0)
#define BE2C91B2E66A4CD0_F80367AE3496A901_OFFSET UNITYSDK_OFFSET(0xCCA52A0)
#define BE2C91B2E66A4CD0_F92C85C21DD1FA99_OFFSET UNITYSDK_OFFSET(0xCCA5D30)
#define BE2C91B2E66A4CD0_F977CBDB0C802776_OFFSET UNITYSDK_OFFSET(0xCCA4B20)
#define BE2C91B2E66A4CD0_F9BCF01F290BAD88_OFFSET UNITYSDK_OFFSET(0xCCA1A90)
#define BE2C91B2E66A4CD0_FB68CD86168AF745_OFFSET UNITYSDK_OFFSET(0xCC9D750)
#define BE2C91B2E66A4CD0_FBE099E1AA33A953_OFFSET UNITYSDK_OFFSET(0xCCA6CD0)
#define BE2C91B2E66A4CD0_FDF1F34F53E9A036_OFFSET UNITYSDK_OFFSET(0xCCA82A0)
#define BE2C91B2E66A4CD0_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0xCCA1350)
#define BE2C91B2E66A4CD0_FF20B40F5829F690_OFFSET UNITYSDK_OFFSET(0xCCA2CB0)
#define BE2C91B2E66A4CD0__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCA6690)
#define BE2C91B2E66A4CD0__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCCA3DF0)
#define BE2C91B2E66A4CD0__CTOR_OFFSET UNITYSDK_OFFSET(0xCC9DC10)

inline static constexpr unsigned int BE2C91B2E66A4CD0_TypeDefinitionIndex = 15911;

class BE2C91B2E66A4CD0 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BE2C91B2E66A4CD0_TypeDefinitionIndex)->GetStaticField(0x8E9D, 1);
	}
	// static const ::System::Int32 E2DF57BE0BC29AC2 = -0x1; // 0x0
	// static const ::System::Int32 BF5D7F928BD8EE00 = -0x1; // 0x0
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* B35A772C31D8C54B; // 0x10
	::System::Action_1<::System::Boolean>* E0A4FA5E7D66B1DB; // 0x18
	::A580DE24DADE7984* F4320232794E13FD; // 0x20
	::BFFCB7DB6AE2A46E* B01A04AFFDEB1030; // 0x28
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* A0E7108E79BE94E7; // 0x30
	::FA2FDEE9AB7B9CB6* E5B04B92ECCE06C8; // 0x38
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* BC88AD034DC0AA95; // 0x40
	::System::Collections::Generic::List_1<::AAF27A57929B9AB4>* FAC532FBF93EDD87; // 0x48
	::System::Action_1<::System::Boolean>* AB6A852DFC45CB52; // 0x50
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* BD17150ACACDE242; // 0x58
	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* F46685C9F139BCFC; // 0x60
	::Il2CppArray<::System::UInt64>* B83D124CB09BA5A1; // 0x68
	::System::Action* A0DFECF647B34315; // 0x70
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E6D8F02C34CFF4C6; // 0x78
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity ACD3E606A8729C90; // 0x80
	::System::Int32 A93ED762E1903907; // 0x90
	::System::Int32 FCF78FCA686364F6; // 0x94
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x98
	::miHoYo::HYG::Entities::InteractionPolicySetting ED4DC91721D7EE9C; // 0x9C
	::System::Boolean BD672635AAD60718; // 0xA5
	::System::Boolean FD3ABD637F618392; // 0xA6
	::miHoYo::HYG::Entities::InteractionStage FFD8F08E458FB968; // 0xA7
	::System::UInt32 FF4A83D9CA6EF72D; // 0xA8
	::miHoYo::HYG::Entities::InteractionHandle B1E8F90DE7EE71AA; // 0xAC
	::System::Boolean ADC17E0547183000; // 0xB0
	::System::Boolean A8BD049427620B10; // 0xB1
	::System::Boolean BC3DA1264FBEF901; // 0xB2
	::System::Byte _padding1[0x1];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle A2560D8F87E2F091; // 0xB4
	::System::UInt64 FFA3DA4FB59C83A8; // 0xB8
	::System::Boolean F2296F8F484F36B8; // 0xC0
	::System::Boolean B31D684DEDD5C8EB; // 0xC1
	::System::Boolean BB0E14F2D469D8F4; // 0xC2
	::System::Boolean E07B06E656220F6F; // 0xC3
	::System::Int32 A6BA7E10E554DAF3; // 0xC4

	::System::Void _ctor(::FA2FDEE9AB7B9CB6* B57A48BA7F25F541, ::System::Int32 BCEC4D5A40CB59D1)
	{
		return ((::System::Void(*)(::PVOID, ::FA2FDEE9AB7B9CB6*, ::System::Int32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0__CTOR_OFFSET))(this, B57A48BA7F25F541, BCEC4D5A40CB59D1);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0__CTOR_1_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0__CCTOR_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E8C5AA2A5CE0BDB2(::System::String* AB15D141AA907F63)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E8C5AA2A5CE0BDB2_OFFSET))(this, AB15D141AA907F63);
	}

	::System::Void BE6B92A5FBE133A6(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BE6B92A5FBE133A6_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void A1202A8525989513()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A1202A8525989513_OFFSET))(this);
	}

	::System::Void B01F19D786674215()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B01F19D786674215_OFFSET))(this);
	}

	::System::Void FB68CD86168AF745(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_FB68CD86168AF745_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void ACCC04486A06EEE1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_ACCC04486A06EEE1_OFFSET))(this);
	}

	::System::Void BEBDF0A7F6F2602D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BEBDF0A7F6F2602D_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A6576CA9E4B89573(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A6576CA9E4B89573_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void F37BB837A480F616()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F37BB837A480F616_OFFSET))(this);
	}

	::System::Void F045C29F97B18D5A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F045C29F97B18D5A_OFFSET))(this);
	}

	::System::Void AB4FFECF63A181CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AB4FFECF63A181CC_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B88540FF04B778DB(::miHoYo::HYG::Entities::InteractionHandle BE167EE7328FD655, ::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle, ::System::Int32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B88540FF04B778DB_OFFSET))(this, BE167EE7328FD655, EFF6FE5826549D43);
	}

	::System::Boolean E8832D8EC3F7F04E(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E8832D8EC3F7F04E_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E94AECFBF139ACE9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E94AECFBF139ACE9_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity E4CF1699DC96D5DD()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E4CF1699DC96D5DD_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::InteractionStage BDCD842E3ABDA96E()
	{
		return ((::miHoYo::HYG::Entities::InteractionStage(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BDCD842E3ABDA96E_OFFSET))(this);
	}

	::System::Void F5764A2811B235F6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F5764A2811B235F6_OFFSET))(this);
	}

	::System::Void EC2BA53A8517381D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EC2BA53A8517381D_OFFSET))(this);
	}

	::System::Boolean AA8B872336367391(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AA8B872336367391_OFFSET))(this, F59F0E2EF38A0F99, E436AE464A35D3CF);
	}

	::System::Void FE8E216C1F191B7D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_FE8E216C1F191B7D_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BF237D71814E0515_OFFSET))();
	}

	::System::Void A23E0FC02EE7FCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A23E0FC02EE7FCE6_OFFSET))(this);
	}

	::System::Void F28BE880D9E10AF8(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F28BE880D9E10AF8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E0A790BD7181C53D(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E0A790BD7181C53D_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::String* A4E9A08C3F860C6D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A4E9A08C3F860C6D_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void ABE75B13D8114D1B(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_ABE75B13D8114D1B_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::System::UInt64>* BD90DD97AF840057()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BD90DD97AF840057_OFFSET))(this);
	}

	::FA2FDEE9AB7B9CB6* E848AF7A6D1540AF()
	{
		return ((::FA2FDEE9AB7B9CB6*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E848AF7A6D1540AF_OFFSET))(this);
	}

	::System::Void F130BE93F96D76B7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F130BE93F96D76B7_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::B1AE32A7C5616F9D F5883C63AB65715C(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::miHoYo::HYG::Entities::InteractionAbilitySet* E734EE0449B1B1DC)
	{
		return ((::B1AE32A7C5616F9D(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractionAbilitySet*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F5883C63AB65715C_OFFSET))(this, A729875DF9D84702, B6A9DB77EEDF49CF, E734EE0449B1B1DC);
	}

	::System::Void E18DEC20BCDB5F3D(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 FD1EFCC6EE6E7DA1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E18DEC20BCDB5F3D_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, FD1EFCC6EE6E7DA1);
	}

	::System::Void E09B5A716E6FD331()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E09B5A716E6FD331_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean> A4F72DA5BA220E5E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A4F72DA5BA220E5E_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::MovementSourceType E3FF6A0014839C53(::miHoYo::HYG::Entities::InteractorCollisionPolicy AF21B4C17C0F354B)
	{
		return ((::miHoYo::HYG::Entities::MovementSourceType(*)(::miHoYo::HYG::Entities::InteractorCollisionPolicy))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E3FF6A0014839C53_OFFSET))(AF21B4C17C0F354B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BD943CC723BBEE28()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BD943CC723BBEE28_OFFSET))(this);
	}

	::System::UInt64 F461724B967B36D3()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F461724B967B36D3_OFFSET))(this);
	}

	::System::Void B0B59D4444CB7C57()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B0B59D4444CB7C57_OFFSET))(this);
	}

	::System::Boolean B04909606C9C8292()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B04909606C9C8292_OFFSET))(this);
	}

	static ::System::Boolean A1BA4851320D7ABA(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::miHoYo::HYG::Entities::InteractionButtonPhase A141A71F2C4423C9, ::miHoYo::HYG::GameplayTags::GameplayTag& F8F6872532CA6135)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractionButtonPhase, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A1BA4851320D7ABA_OFFSET))(F59F0E2EF38A0F99, A141A71F2C4423C9, F8F6872532CA6135);
	}

	::System::Void AEC52EA8AF070A9D(::AAF27A57929B9AB4& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::AAF27A57929B9AB4&))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AEC52EA8AF070A9D_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean B3D5003122B477B2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B3D5003122B477B2_OFFSET))(this);
	}

	::System::Void E1A5DE96DF24BBC6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E1A5DE96DF24BBC6_OFFSET))(this);
	}

	::System::Void E3EB231205259A24()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E3EB231205259A24_OFFSET))(this);
	}

	::System::Void B40E698DFE2EF2A1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B40E698DFE2EF2A1_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Action* ED9378E779FEBDC2()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_ED9378E779FEBDC2_OFFSET))(this);
	}

	::System::Boolean B7FDE9267CE8DD84()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B7FDE9267CE8DD84_OFFSET))(this);
	}

	::System::Void E0FC2E8210D7104B(::miHoYo::HYG::Entities::InteractionPolicySetting E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionPolicySetting))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E0FC2E8210D7104B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::InteractionHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* BD3EE2048F066290()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BD3EE2048F066290_OFFSET))(this);
	}

	::System::Boolean AC5A5643A7016D22()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AC5A5643A7016D22_OFFSET))(this);
	}

	::System::Boolean E601A0456B7F1C67()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E601A0456B7F1C67_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* AC89EF27E7617514()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AC89EF27E7617514_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F43DDBD4A63E905E()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F43DDBD4A63E905E_OFFSET))(this);
	}

	static ::System::Boolean F92C85C21DD1FA99(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::miHoYo::HYG::TagButtonInfo*& A688F58AC13C6121)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::TagButtonInfo*&))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F92C85C21DD1FA99_OFFSET))(F59F0E2EF38A0F99, A688F58AC13C6121);
	}

	::miHoYo::HYG::Entities::InteractionContext B2AD8773E0E17D72()
	{
		return ((::miHoYo::HYG::Entities::InteractionContext(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B2AD8773E0E17D72_OFFSET))(this);
	}

	::System::Void F05B22394470CF6B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F05B22394470CF6B_OFFSET))(this);
	}

	::System::Void B1A7955D6037EAD0(::System::Boolean F6CC9D0FD35D7C9E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B1A7955D6037EAD0_OFFSET))(this, F6CC9D0FD35D7C9E);
	}

	::System::Boolean EEC32A73BEA7FF1C(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::Entity BD04136AC50B9D23, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> F8E98A97824C27F7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EEC32A73BEA7FF1C_OFFSET))(this, E60C781D5FF2FD9B, BD04136AC50B9D23, B6A9DB77EEDF49CF, F9DDC8252BE69B4E, F8E98A97824C27F7);
	}

	::System::Void FBE099E1AA33A953(::FA2FDEE9AB7B9CB6* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::FA2FDEE9AB7B9CB6*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_FBE099E1AA33A953_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E4A1E6443D8E4A9D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E4A1E6443D8E4A9D_OFFSET))(this);
	}

	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* A66C6F597F4F9B4C()
	{
		return ((::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A66C6F597F4F9B4C_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean> A2380175B4FF323E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A2380175B4FF323E_OFFSET))(this);
	}

	::System::Void A6576CA9E4B89573_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A6576CA9E4B89573_1_OFFSET))(this);
	}

	::System::Void B40E698DFE2EF2A1_1(::System::Boolean BE2676AB0B536A71)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B40E698DFE2EF2A1_1_OFFSET))(this, BE2676AB0B536A71);
	}

	::System::Void F0183FEE1BFE96F2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F0183FEE1BFE96F2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E88AF28157D2D182()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E88AF28157D2D182_OFFSET))(this);
	}

	::System::Void BC4EC841FB7B2952()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BC4EC841FB7B2952_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData BBD8BF139692D485(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC)
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BBD8BF139692D485_OFFSET))(this, F4C97698A8FFE5EC);
	}

	::System::Void A460FFF34EBAA8D8(::miHoYo::HYG::GameplayTags::GameplayTag F8F6872532CA6135)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A460FFF34EBAA8D8_OFFSET))(this, F8F6872532CA6135);
	}

	::System::Void BE035AE420A17A7D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BE035AE420A17A7D_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F9BCF01F290BAD88()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F9BCF01F290BAD88_OFFSET))(this);
	}

	::System::Void B13CDF9E18C9D2F1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B13CDF9E18C9D2F1_OFFSET))(this);
	}

	::System::Void F045C29F97B18D5A_1(::B1AE32A7C5616F9D& EB78865B40BE7374)
	{
		return ((::System::Void(*)(::PVOID, ::B1AE32A7C5616F9D&))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F045C29F97B18D5A_1_OFFSET))(this, EB78865B40BE7374);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BF4736C0D36BBE05_OFFSET))(this);
	}

	::Il2CppArray<::System::UInt64>* AFC0E35C7991FBF0()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_AFC0E35C7991FBF0_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::InteractableTakeSlotPolicy B9EEC918B452D948()
	{
		return ((::miHoYo::HYG::Entities::InteractableTakeSlotPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B9EEC918B452D948_OFFSET))(this);
	}

	::System::Void F977CBDB0C802776(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F977CBDB0C802776_OFFSET))(this, A729875DF9D84702, B6A9DB77EEDF49CF, E4F2DCCA5EBA2BCF);
	}

	::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy F80367AE3496A901()
	{
		return ((::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F80367AE3496A901_OFFSET))(this);
	}

	::System::Void EDBFB2E53A7DC210(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EDBFB2E53A7DC210_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7C6DB4DD1B6B2F1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A7C6DB4DD1B6B2F1_OFFSET))(this);
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0A60F85485E0835()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_F0A60F85485E0835_OFFSET))(this);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::System::Void A20642CBABB95433(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason A8B78275FA504D3C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A20642CBABB95433_OFFSET))(this, BA1BBCF0AEDA717A, A8B78275FA504D3C);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A308C0C3E857A671()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A308C0C3E857A671_OFFSET))(this);
	}

	::System::Void A6D731EC81C8C8BF(::miHoYo::HYG::Entities::InteractionStage E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionStage))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_A6D731EC81C8C8BF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B0A7A744EA1EE33E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B0A7A744EA1EE33E_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_E711E938F6D7B4CA_OFFSET))(this);
	}

	::System::Void EB5B9AA08E845FA0(::System::Boolean F6CC9D0FD35D7C9E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_EB5B9AA08E845FA0_OFFSET))(this, F6CC9D0FD35D7C9E);
	}

	::System::Void FF20B40F5829F690(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_FF20B40F5829F690_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void BA1BA05618137D32()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_BA1BA05618137D32_OFFSET))(this);
	}

	::System::UInt32 B9A5483A4D72B06D()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B9A5483A4D72B06D_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::InteractionPolicySetting FDF1F34F53E9A036()
	{
		return ((::miHoYo::HYG::Entities::InteractionPolicySetting(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_FDF1F34F53E9A036_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity B1698E7BD78AC8F2()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BE2C91B2E66A4CD0_B1698E7BD78AC8F2_OFFSET))(this);
	}
};
