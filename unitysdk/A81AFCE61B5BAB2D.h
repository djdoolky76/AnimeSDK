#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A81AFCE61B5BAB2D_AuthorityRequestType.h"
#include "unitysdk/E0890B270BFA271E.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/Proto/NetworkPlayerStatus.h"
#include "unitysdk/Proto/NetworkRoleType.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class ActionInvokeEntry; }
namespace Proto { class ApplyClientAuthorityByGroupRsp; }
namespace Proto { class ApplyClientAuthorityRsp; }
namespace Proto { class KickoutClientAuthorityFromGroupRsp; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameScenePermission; }
namespace miHoYo::HYG { class ItemPermissionOfTag; }
namespace miHoYo::HYG { class MultiPlayerPermission; }

#define A81AFCE61B5BAB2D_A028A11A61F638F0_OFFSET UNITYSDK_OFFSET(0xB038170)
#define A81AFCE61B5BAB2D_A0D3A88C5514EA74_OFFSET UNITYSDK_OFFSET(0xB03A3F0)
#define A81AFCE61B5BAB2D_A3DDE416583F7FF9_OFFSET UNITYSDK_OFFSET(0xB03B890)
#define A81AFCE61B5BAB2D_A4ED4E915F7D76CA_OFFSET UNITYSDK_OFFSET(0xB0374D0)
#define A81AFCE61B5BAB2D_A5271CB0152A3B42_OFFSET UNITYSDK_OFFSET(0xB03A910)
#define A81AFCE61B5BAB2D_A8FB984F60153ED0_OFFSET UNITYSDK_OFFSET(0xB039EA0)
#define A81AFCE61B5BAB2D_AB1328F94E58B842_OFFSET UNITYSDK_OFFSET(0xB03B070)
#define A81AFCE61B5BAB2D_AC864E9FF7DF939B_OFFSET UNITYSDK_OFFSET(0xB039690)
#define A81AFCE61B5BAB2D_ACD72FB8307A6BE8_OFFSET UNITYSDK_OFFSET(0xB0374E0)
#define A81AFCE61B5BAB2D_ADC021C3C8F9B5CD_OFFSET UNITYSDK_OFFSET(0xB037120)
#define A81AFCE61B5BAB2D_B05AE2D4D8F9C7EC_OFFSET UNITYSDK_OFFSET(0xB03A700)
#define A81AFCE61B5BAB2D_B4712B15BE32365B_OFFSET UNITYSDK_OFFSET(0xB039C30)
#define A81AFCE61B5BAB2D_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0xB038690)
#define A81AFCE61B5BAB2D_B6420CB3CA1FE95A_OFFSET UNITYSDK_OFFSET(0xB0387C0)
#define A81AFCE61B5BAB2D_B6EAB74A0F37CC55_OFFSET UNITYSDK_OFFSET(0xB03A220)
#define A81AFCE61B5BAB2D_B9A5F30B27F001BF_OFFSET UNITYSDK_OFFSET(0xB03B170)
#define A81AFCE61B5BAB2D_BA3162FC806C219E_OFFSET UNITYSDK_OFFSET(0xB038510)
#define A81AFCE61B5BAB2D_BB1366695FB5DE36_1_OFFSET UNITYSDK_OFFSET(0xB03B9D0)
#define A81AFCE61B5BAB2D_BB1366695FB5DE36_OFFSET UNITYSDK_OFFSET(0xB03A2D0)
#define A81AFCE61B5BAB2D_BB17F52BCED3F040_OFFSET UNITYSDK_OFFSET(0xB03A010)
#define A81AFCE61B5BAB2D_BB1BA311AAD0B880_OFFSET UNITYSDK_OFFSET(0xB039CF0)
#define A81AFCE61B5BAB2D_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xB03A640)
#define A81AFCE61B5BAB2D_BFA0837A41C99BF0_OFFSET UNITYSDK_OFFSET(0xB03A4F0)
#define A81AFCE61B5BAB2D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB03AEA0)
#define A81AFCE61B5BAB2D_E1583A7180C447FD_OFFSET UNITYSDK_OFFSET(0xB037980)
#define A81AFCE61B5BAB2D_E1E8D43B722C0882_OFFSET UNITYSDK_OFFSET(0xB039AC0)
#define A81AFCE61B5BAB2D_E45AD8B533EDC0AD_OFFSET UNITYSDK_OFFSET(0xB03ABB0)
#define A81AFCE61B5BAB2D_E63392B5EC69E2C1_OFFSET UNITYSDK_OFFSET(0xB039EB0)
#define A81AFCE61B5BAB2D_E64395C16B46F774_OFFSET UNITYSDK_OFFSET(0xB03B870)
#define A81AFCE61B5BAB2D_E878750D29BAF0F7_OFFSET UNITYSDK_OFFSET(0xB03A920)
#define A81AFCE61B5BAB2D_ECF3C7C05524BF15_OFFSET UNITYSDK_OFFSET(0xB037040)
#define A81AFCE61B5BAB2D_EF958FA5F74F0CAE_OFFSET UNITYSDK_OFFSET(0xB03B880)
#define A81AFCE61B5BAB2D_EFCA20AA90D90428_OFFSET UNITYSDK_OFFSET(0xB038250)
#define A81AFCE61B5BAB2D_F098FAA29178414C_OFFSET UNITYSDK_OFFSET(0xB03B9C0)
#define A81AFCE61B5BAB2D_F1CC3610AC8E8538_OFFSET UNITYSDK_OFFSET(0xB0364E0)
#define A81AFCE61B5BAB2D_F3150D4132B179D4_OFFSET UNITYSDK_OFFSET(0xB036E80)
#define A81AFCE61B5BAB2D_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xB03A000)
#define A81AFCE61B5BAB2D_F56DAA60FB551573_OFFSET UNITYSDK_OFFSET(0xB03AF40)
#define A81AFCE61B5BAB2D_F6B386F02EA0F71A_OFFSET UNITYSDK_OFFSET(0xB03A6F0)
#define A81AFCE61B5BAB2D_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB03A500)
#define A81AFCE61B5BAB2D_F89114AC66F60449_OFFSET UNITYSDK_OFFSET(0xB037EB0)
#define A81AFCE61B5BAB2D_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0xB03A4E0)
#define A81AFCE61B5BAB2D_FA3911430B153EEC_OFFSET UNITYSDK_OFFSET(0xB03A710)
#define A81AFCE61B5BAB2D_FB5EC9BE3C36085C_OFFSET UNITYSDK_OFFSET(0xB03B200)
#define A81AFCE61B5BAB2D_FC515CDE6A076A6D_OFFSET UNITYSDK_OFFSET(0xB037CB0)
#define A81AFCE61B5BAB2D_FE3289DD8CBD6BCD_OFFSET UNITYSDK_OFFSET(0xB03BAF0)
#define A81AFCE61B5BAB2D__CTOR_OFFSET UNITYSDK_OFFSET(0xB039B50)

inline static constexpr unsigned int A81AFCE61B5BAB2D_TypeDefinitionIndex = 5981;

class A81AFCE61B5BAB2D : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::miHoYo::HYG::ItemPermissionOfTag*>*>* E9A559F226BA1758; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameScenePermission*>* FD7943B2FCE5532E; // 0x20
	::System::Collections::Generic::List_1<::Proto::ActionInvokeEntry*>* E80BADF45B952017; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::E0890B270BFA271E>* FF76A446318A90BE; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* EF82556DE9C46DA8; // 0x38
	::System::Collections::Generic::List_1<::Proto::ActionInvokeEntry*>* AB8A931477767819; // 0x40
	::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::miHoYo::HYG::ItemPermissionOfTag*>*>* E4AD15217A351329; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>*>* A72C4202FE1CCCA1; // 0x50
	::miHoYo::HYG::MultiPlayerPermission* BFF243D7E69A07CA; // 0x58
	::System::UInt32 B14F63CDB119F051; // 0x60
	::System::Single EDC4EC10BE7DC660; // 0x64
	::System::Int32 E42D6B2257D821B1; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D__CTOR_OFFSET))(this);
	}

	::System::Void F1CC3610AC8E8538(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::System::Action_1<::System::Boolean>* BD711B2BF10C634C, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Boolean>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F1CC3610AC8E8538_OFFSET))(this, F23FAD4D6B3AA754, AC950C7B7CE9D93C, FB6B143F2B23A0DB, BD711B2BF10C634C, ABF0A19B81CAB3C5);
	}

	::System::Void F3150D4132B179D4(::Proto::ActionInvokeEntry* E235FF50001C88CB, ::System::Boolean BD28A79C02EB9ABF)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F3150D4132B179D4_OFFSET))(this, E235FF50001C88CB, BD28A79C02EB9ABF);
	}

	::System::Void ECF3C7C05524BF15(::Proto::ApplyClientAuthorityRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityRsp*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_ECF3C7C05524BF15_OFFSET))(this, B211F7802949BF11);
	}

	::miHoYo::HYG::MultiPlayerPermission* A4ED4E915F7D76CA()
	{
		return ((::miHoYo::HYG::MultiPlayerPermission*(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A4ED4E915F7D76CA_OFFSET))(this);
	}

	::System::UInt64 ACD72FB8307A6BE8(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>* BD711B2BF10C634C, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_ACD72FB8307A6BE8_OFFSET))(this, A729875DF9D84702, AC950C7B7CE9D93C, FB6B143F2B23A0DB, BD711B2BF10C634C, ABF0A19B81CAB3C5);
	}

	::System::Void FC515CDE6A076A6D(::System::UInt64 EF5C168208624F4B, ::System::Boolean F6CC9D0FD35D7C9E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FC515CDE6A076A6D_OFFSET))(this, EF5C168208624F4B, F6CC9D0FD35D7C9E);
	}

	::System::Void A028A11A61F638F0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A028A11A61F638F0_OFFSET))(this);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	static ::System::Boolean E1E8D43B722C0882()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E1E8D43B722C0882_OFFSET))();
	}

	::System::UInt32 B4712B15BE32365B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B4712B15BE32365B_OFFSET))(this);
	}

	::System::Void F89114AC66F60449(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F89114AC66F60449_OFFSET))(this, A729875DF9D84702, AC950C7B7CE9D93C, FB6B143F2B23A0DB, ABF0A19B81CAB3C5);
	}

	::System::Void BB1BA311AAD0B880()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BB1BA311AAD0B880_OFFSET))(this);
	}

	::System::Void A8FB984F60153ED0(::miHoYo::HYG::MultiPlayerPermission* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiPlayerPermission*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A8FB984F60153ED0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E63392B5EC69E2C1(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E63392B5EC69E2C1_OFFSET))(this, F23FAD4D6B3AA754, B211F7802949BF11);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Void BB17F52BCED3F040(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 E53FEE9B28A1D500)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BB17F52BCED3F040_OFFSET))(this, FFD02C3754DD2B09, E53FEE9B28A1D500);
	}

	::System::Void BA3162FC806C219E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BA3162FC806C219E_OFFSET))(this);
	}

	::System::Single B6EAB74A0F37CC55()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B6EAB74A0F37CC55_OFFSET))(this);
	}

	::System::Void EFCA20AA90D90428()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_EFCA20AA90D90428_OFFSET))(this);
	}

	::System::UInt64 BB1366695FB5DE36(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean AC950C7B7CE9D93C, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>* BD711B2BF10C634C, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BB1366695FB5DE36_OFFSET))(this, A729875DF9D84702, AC950C7B7CE9D93C, BD711B2BF10C634C, ABF0A19B81CAB3C5);
	}

	::System::Void A0D3A88C5514EA74(::Proto::ApplyClientAuthorityByGroupRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A0D3A88C5514EA74_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F98DF933F271D0C6_OFFSET))(this);
	}

	::System::Void ADC021C3C8F9B5CD(::System::UInt64 FACD45542242DFC4, ::System::UInt32 AADD0D3A1538740E, ::System::Boolean F26E7B06638D0199)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_ADC021C3C8F9B5CD_OFFSET))(this, FACD45542242DFC4, AADD0D3A1538740E, F26E7B06638D0199);
	}

	::System::Void BFA0837A41C99BF0(::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::miHoYo::HYG::ItemPermissionOfTag*>*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::miHoYo::HYG::ItemPermissionOfTag*>*>*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BFA0837A41C99BF0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void F6B386F02EA0F71A(::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::miHoYo::HYG::ItemPermissionOfTag*>*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::miHoYo::HYG::ItemPermissionOfTag*>*>*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F6B386F02EA0F71A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* B05AE2D4D8F9C7EC()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B05AE2D4D8F9C7EC_OFFSET))(this);
	}

	::System::Void B6420CB3CA1FE95A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B6420CB3CA1FE95A_OFFSET))(this);
	}

	static ::System::Void FA3911430B153EEC(::System::Action_1<::System::Boolean>* BD711B2BF10C634C, ::System::Boolean F6CC9D0FD35D7C9E)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FA3911430B153EEC_OFFSET))(BD711B2BF10C634C, F6CC9D0FD35D7C9E);
	}

	::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::miHoYo::HYG::ItemPermissionOfTag*>*>* A5271CB0152A3B42()
	{
		return ((::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkRoleType, ::miHoYo::HYG::ItemPermissionOfTag*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A5271CB0152A3B42_OFFSET))(this);
	}

	::System::Void E878750D29BAF0F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E878750D29BAF0F7_OFFSET))(this);
	}

	static ::System::Void E45AD8B533EDC0AD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E45AD8B533EDC0AD_OFFSET))();
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F56DAA60FB551573(::System::UInt64 AA2F19F44D26F130)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F56DAA60FB551573_OFFSET))(this, AA2F19F44D26F130);
	}

	::System::UInt64 AB1328F94E58B842(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean AC950C7B7CE9D93C, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>* BD711B2BF10C634C, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_AB1328F94E58B842_OFFSET))(this, A729875DF9D84702, AC950C7B7CE9D93C, BD711B2BF10C634C, ABF0A19B81CAB3C5);
	}

	static ::System::Boolean B9A5F30B27F001BF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_B9A5F30B27F001BF_OFFSET))();
	}

	::System::Boolean FB5EC9BE3C36085C(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* E5BF78681A2ACEEB, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::System::Action_1<::System::Boolean>* BD711B2BF10C634C, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Boolean>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FB5EC9BE3C36085C_OFFSET))(this, E5BF78681A2ACEEB, AC950C7B7CE9D93C, FB6B143F2B23A0DB, BD711B2BF10C634C, ABF0A19B81CAB3C5);
	}

	::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::miHoYo::HYG::ItemPermissionOfTag*>*>* E64395C16B46F774()
	{
		return ((::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Collections::Generic::Dictionary_2<::Proto::NetworkPlayerStatus, ::miHoYo::HYG::ItemPermissionOfTag*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E64395C16B46F774_OFFSET))(this);
	}

	::System::Void EF958FA5F74F0CAE(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameScenePermission*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameScenePermission*>*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_EF958FA5F74F0CAE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A3DDE416583F7FF9(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 E53FEE9B28A1D500)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_A3DDE416583F7FF9_OFFSET))(this, FFD02C3754DD2B09, E53FEE9B28A1D500);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameScenePermission*>* F098FAA29178414C()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameScenePermission*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_F098FAA29178414C_OFFSET))(this);
	}

	::System::UInt64 BB1366695FB5DE36_1(::System::UInt64 E436AE464A35D3CF, ::System::Boolean AC950C7B7CE9D93C, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>* B3D4D46E716B7ACF, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>*, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_BB1366695FB5DE36_1_OFFSET))(this, E436AE464A35D3CF, AC950C7B7CE9D93C, B3D4D46E716B7ACF, ABF0A19B81CAB3C5);
	}

	::A81AFCE61B5BAB2D_AuthorityRequestType E1583A7180C447FD(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB)
	{
		return ((::A81AFCE61B5BAB2D_AuthorityRequestType(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_E1583A7180C447FD_OFFSET))(this, A729875DF9D84702, AC950C7B7CE9D93C, FB6B143F2B23A0DB);
	}

	static ::System::Void FE3289DD8CBD6BCD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FE3289DD8CBD6BCD_OFFSET))();
	}

	static ::System::Void AC864E9FF7DF939B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_AC864E9FF7DF939B_OFFSET))();
	}
};
