#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SeasonTipsReason.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

class SeasonSettingCfg;
namespace Proto { class ClaimSeasonDailyMissionRewardRsp; }
namespace Proto { class NpcGoodsExchangeInfoNotify; }
namespace Proto { class NpcGoodsExchangeRsp; }
namespace Proto { class NpcGoodsRepeatExchangeRsp; }
namespace Proto { class SeasonDailyMissionData; }
namespace Proto { class SeasonDailyMissionNotify; }
namespace Proto { class SeasonDailyMissionUpdateNotify; }
namespace Proto { class ThemeBpGraduateExchangeRsp; }
namespace Proto { class ThemeBpItemPurchaseRsp; }
namespace Proto { class ThemeBpPurchaseNotify; }
namespace Proto { class ThemeSeasonClearExpiredTaskRecordRsp; }
namespace Proto { class ThemeSeasonExpiredTaskRecordNotify; }
namespace Proto { class ThemeSeasonInfoNotify; }
namespace Proto { class ThemeSeasonStoryRewardClaimRsp; }
namespace Proto { class ThemeSeasonTipsNotify; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingData; }
namespace miHoYo::HYG { class TrackingNodeInfoBase; }

#define E4BC1D3E0B9A74DC_A0CE04C7323B9E2B_OFFSET UNITYSDK_OFFSET(0xA01E230)
#define E4BC1D3E0B9A74DC_A33BB12A429B926A_OFFSET UNITYSDK_OFFSET(0xA01AA90)
#define E4BC1D3E0B9A74DC_A36F336B09EDFE09_OFFSET UNITYSDK_OFFSET(0xA01A790)
#define E4BC1D3E0B9A74DC_A51624192928F684_OFFSET UNITYSDK_OFFSET(0xA01AA80)
#define E4BC1D3E0B9A74DC_A555EC09DA3CF5DE_OFFSET UNITYSDK_OFFSET(0xA01C7A0)
#define E4BC1D3E0B9A74DC_A81010616781EA96_OFFSET UNITYSDK_OFFSET(0xA01A2C0)
#define E4BC1D3E0B9A74DC_A9D41A2DD19CC85C_OFFSET UNITYSDK_OFFSET(0xA01A450)
#define E4BC1D3E0B9A74DC_AA181C5800447026_OFFSET UNITYSDK_OFFSET(0xA01DF80)
#define E4BC1D3E0B9A74DC_AA8D8F22EF4950AB_OFFSET UNITYSDK_OFFSET(0xA0186D0)
#define E4BC1D3E0B9A74DC_ACC1E986F8658F7D_OFFSET UNITYSDK_OFFSET(0xA019A20)
#define E4BC1D3E0B9A74DC_AE29495C74F2B983_OFFSET UNITYSDK_OFFSET(0xA01CF90)
#define E4BC1D3E0B9A74DC_B0BEB325A267112B_OFFSET UNITYSDK_OFFSET(0xA01AB50)
#define E4BC1D3E0B9A74DC_B173FE6ED2791A4E_OFFSET UNITYSDK_OFFSET(0xA01E3E0)
#define E4BC1D3E0B9A74DC_B3CADE50D258B41B_OFFSET UNITYSDK_OFFSET(0xA01AED0)
#define E4BC1D3E0B9A74DC_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xA01DC10)
#define E4BC1D3E0B9A74DC_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xA017880)
#define E4BC1D3E0B9A74DC_B5E25295094C8AC1_OFFSET UNITYSDK_OFFSET(0xA01B3F0)
#define E4BC1D3E0B9A74DC_B8078C7A16143743_OFFSET UNITYSDK_OFFSET(0xA01A560)
#define E4BC1D3E0B9A74DC_B9026BA65324286F_OFFSET UNITYSDK_OFFSET(0xA0192B0)
#define E4BC1D3E0B9A74DC_B9798EA54522BA5A_OFFSET UNITYSDK_OFFSET(0xA01BCB0)
#define E4BC1D3E0B9A74DC_BB65C2F7C23EF69A_OFFSET UNITYSDK_OFFSET(0xA01B5F0)
#define E4BC1D3E0B9A74DC_BC2D39D94147605F_OFFSET UNITYSDK_OFFSET(0xA01B340)
#define E4BC1D3E0B9A74DC_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xA01BA30)
#define E4BC1D3E0B9A74DC_BD74AE08884FBA54_OFFSET UNITYSDK_OFFSET(0xA019C20)
#define E4BC1D3E0B9A74DC_BE53A5973DB43B35_OFFSET UNITYSDK_OFFSET(0xA01C860)
#define E4BC1D3E0B9A74DC_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA01E050)
#define E4BC1D3E0B9A74DC_E039E88130C19EA7_OFFSET UNITYSDK_OFFSET(0xA01BE20)
#define E4BC1D3E0B9A74DC_E16F599B0C2D38F6_OFFSET UNITYSDK_OFFSET(0xA017360)
#define E4BC1D3E0B9A74DC_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xA01CC50)
#define E4BC1D3E0B9A74DC_E2345F2EA763C515_OFFSET UNITYSDK_OFFSET(0xA0177C0)
#define E4BC1D3E0B9A74DC_E34AEB00A6AEB202_OFFSET UNITYSDK_OFFSET(0xA01AD40)
#define E4BC1D3E0B9A74DC_E3D7A657E5DC2C8A_OFFSET UNITYSDK_OFFSET(0xA017190)
#define E4BC1D3E0B9A74DC_E54897B8356E1DA2_OFFSET UNITYSDK_OFFSET(0xA019620)
#define E4BC1D3E0B9A74DC_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA01B970)
#define E4BC1D3E0B9A74DC_E8BEC1CEA885813C_OFFSET UNITYSDK_OFFSET(0xA0184F0)
#define E4BC1D3E0B9A74DC_E9DE3BBFEC9781E1_OFFSET UNITYSDK_OFFSET(0xA01DCC0)
#define E4BC1D3E0B9A74DC_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xA01CFA0)
#define E4BC1D3E0B9A74DC_EF9040839FEC232B_OFFSET UNITYSDK_OFFSET(0xA01A470)
#define E4BC1D3E0B9A74DC_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xA01DC20)
#define E4BC1D3E0B9A74DC_F20E8BE7EED03063_OFFSET UNITYSDK_OFFSET(0xA01B0A0)
#define E4BC1D3E0B9A74DC_F230AE836F9E8FDC_OFFSET UNITYSDK_OFFSET(0xA019EA0)
#define E4BC1D3E0B9A74DC_F3110567BDB2D04F_OFFSET UNITYSDK_OFFSET(0xA01B760)
#define E4BC1D3E0B9A74DC_F3502C5F72E19A43_OFFSET UNITYSDK_OFFSET(0xA01B770)
#define E4BC1D3E0B9A74DC_F44DBD088955AD95_OFFSET UNITYSDK_OFFSET(0xA01CAB0)
#define E4BC1D3E0B9A74DC_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xA01E020)
#define E4BC1D3E0B9A74DC_F51510A1FECD6E17_OFFSET UNITYSDK_OFFSET(0xA01A130)
#define E4BC1D3E0B9A74DC_F5B5D873268FEFF9_OFFSET UNITYSDK_OFFSET(0xA01BFE0)
#define E4BC1D3E0B9A74DC_F6547AC5C17F7BFC_OFFSET UNITYSDK_OFFSET(0xA019850)
#define E4BC1D3E0B9A74DC_F739DCC6770411A0_OFFSET UNITYSDK_OFFSET(0xA01CC60)
#define E4BC1D3E0B9A74DC_FA33805FC5207CA6_OFFSET UNITYSDK_OFFSET(0xA01C330)
#define E4BC1D3E0B9A74DC_FA3BC01E9BA2ADB1_OFFSET UNITYSDK_OFFSET(0xA01BA20)
#define E4BC1D3E0B9A74DC_FAC915E513DA6200_OFFSET UNITYSDK_OFFSET(0xA0185B0)
#define E4BC1D3E0B9A74DC_FB6DEF4D5F22F108_OFFSET UNITYSDK_OFFSET(0xA01A900)
#define E4BC1D3E0B9A74DC_FD1BE42C91779F0D_OFFSET UNITYSDK_OFFSET(0xA0188F0)
#define E4BC1D3E0B9A74DC_FD37DB861D16CF9D_OFFSET UNITYSDK_OFFSET(0xA01E030)
#define E4BC1D3E0B9A74DC__CTOR_OFFSET UNITYSDK_OFFSET(0xA01CD00)

inline static constexpr unsigned int E4BC1D3E0B9A74DC_TypeDefinitionIndex = 23701;

class E4BC1D3E0B9A74DC : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BDAE84262B476E9B; // 0x10
	::SeasonSettingCfg* E0D616FB0777BA28; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* E14A10C0658002AA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::SeasonDailyMissionData*>* A36EDA9A543821A3; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* EBB4BAAC4D3A9357; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* E40D1B670A1A32BC; // 0x38
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F6E059E09CB8F45B; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E67DC3B3CB7B6D3F; // 0x48
	::System::UInt32 E645881B5D112DAB; // 0x50
	::System::UInt32 E9E3F18375DA175E; // 0x54
	::System::UInt32 A359989E39758D0F; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC__CTOR_OFFSET))(this);
	}

	::System::Void E3D7A657E5DC2C8A(::System::UInt32 AC2A228FEB1960DA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E3D7A657E5DC2C8A_OFFSET))(this, AC2A228FEB1960DA);
	}

	::System::Void E16F599B0C2D38F6(::Proto::ThemeSeasonInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E16F599B0C2D38F6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean E2345F2EA763C515(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E2345F2EA763C515_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Boolean E8BEC1CEA885813C(::System::UInt32 AC2A228FEB1960DA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E8BEC1CEA885813C_OFFSET))(this, AC2A228FEB1960DA);
	}

	::Proto::SeasonDailyMissionData* FAC915E513DA6200(::System::UInt32 B22CDA20F9DD3C0F)
	{
		return ((::Proto::SeasonDailyMissionData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FAC915E513DA6200_OFFSET))(this, B22CDA20F9DD3C0F);
	}

	::miHoYo::HYG::TrackingData* AA8D8F22EF4950AB(::System::UInt32 ACEE1142FD700270)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_AA8D8F22EF4950AB_OFFSET))(this, ACEE1142FD700270);
	}

	::System::Void E54897B8356E1DA2(::System::Collections::Generic::List_1<::System::UInt32>* E94C4193FADBB459)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E54897B8356E1DA2_OFFSET))(this, E94C4193FADBB459);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* FD1BE42C91779F0D(::System::UInt32 ACEE1142FD700270)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FD1BE42C91779F0D_OFFSET))(ACEE1142FD700270);
	}

	::System::Void F6547AC5C17F7BFC(::System::UInt32 FA37F3953C933309)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F6547AC5C17F7BFC_OFFSET))(this, FA37F3953C933309);
	}

	::System::Void ACC1E986F8658F7D(::Proto::ThemeSeasonTipsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_ACC1E986F8658F7D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F51510A1FECD6E17(::Proto::ThemeBpItemPurchaseRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F51510A1FECD6E17_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A81010616781EA96(::Proto::ThemeSeasonClearExpiredTaskRecordRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A81010616781EA96_OFFSET))(this, B211F7802949BF11);
	}

	::System::Boolean A9D41A2DD19CC85C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A9D41A2DD19CC85C_OFFSET))(this);
	}

	::System::UInt32 EF9040839FEC232B(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_EF9040839FEC232B_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Void F230AE836F9E8FDC(::Proto::SeasonTipsReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SeasonTipsReason))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F230AE836F9E8FDC_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B8078C7A16143743(::Proto::ThemeSeasonExpiredTaskRecordNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B8078C7A16143743_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A36F336B09EDFE09(::Proto::NpcGoodsRepeatExchangeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A36F336B09EDFE09_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void FB6DEF4D5F22F108(::Proto::ThemeBpPurchaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpPurchaseNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FB6DEF4D5F22F108_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::UInt32 A51624192928F684()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A51624192928F684_OFFSET))(this);
	}

	::System::Void A33BB12A429B926A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A33BB12A429B926A_OFFSET))(this);
	}

	::System::Void B0BEB325A267112B(::System::UInt32 E79EF84EDA23F0A6, ::System::UInt32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B0BEB325A267112B_OFFSET))(this, E79EF84EDA23F0A6, A8641AFB2F850245);
	}

	::System::Void E34AEB00A6AEB202(::Proto::ThemeBpGraduateExchangeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E34AEB00A6AEB202_OFFSET))(this, B211F7802949BF11);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* B9026BA65324286F(::System::Collections::Generic::List_1<::System::Object*>* A1E3BE71086D4685)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B9026BA65324286F_OFFSET))(this, A1E3BE71086D4685);
	}

	::System::Boolean BD74AE08884FBA54(::System::UInt32 E216321C33154BA1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_BD74AE08884FBA54_OFFSET))(this, E216321C33154BA1);
	}

	::System::Void B3CADE50D258B41B(::System::UInt32 A30CC14074A909F8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B3CADE50D258B41B_OFFSET))(this, A30CC14074A909F8);
	}

	::System::Void F20E8BE7EED03063(::System::UInt32 B5E838D11F7E6DA5, ::System::Collections::Generic::IList_1<::System::UInt32>* A63FBCC5DEB7B49A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F20E8BE7EED03063_OFFSET))(this, B5E838D11F7E6DA5, A63FBCC5DEB7B49A);
	}

	::System::Void BC2D39D94147605F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_BC2D39D94147605F_OFFSET))(this);
	}

	::System::Boolean B5E25295094C8AC1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B5E25295094C8AC1_OFFSET))(this);
	}

	::System::Void BB65C2F7C23EF69A(::Proto::ThemeSeasonStoryRewardClaimRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_BB65C2F7C23EF69A_OFFSET))(this, B211F7802949BF11);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* F3110567BDB2D04F()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F3110567BDB2D04F_OFFSET))(this);
	}

	::System::Void F3502C5F72E19A43(::System::UInt32 E79EF84EDA23F0A6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F3502C5F72E19A43_OFFSET))(this, E79EF84EDA23F0A6);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E84542482F940AEF_OFFSET))(this);
	}

	::System::UInt32 FA3BC01E9BA2ADB1()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FA3BC01E9BA2ADB1_OFFSET))(this);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void B9798EA54522BA5A(::Proto::NpcGoodsExchangeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B9798EA54522BA5A_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E039E88130C19EA7(::Proto::ClaimSeasonDailyMissionRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E039E88130C19EA7_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F5B5D873268FEFF9(::Proto::SeasonDailyMissionNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F5B5D873268FEFF9_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FA33805FC5207CA6(::Proto::NpcGoodsExchangeInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FA33805FC5207CA6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A555EC09DA3CF5DE(::Proto::SeasonTipsReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SeasonTipsReason))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A555EC09DA3CF5DE_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BE53A5973DB43B35(::Proto::SeasonDailyMissionUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_BE53A5973DB43B35_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F44DBD088955AD95()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F44DBD088955AD95_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E174CFD1411E0310_OFFSET))(this);
	}

	static ::System::Void F739DCC6770411A0(::SeasonSettingCfg* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::SeasonSettingCfg*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F739DCC6770411A0_OFFSET))(A9FF222B598023D1);
	}

	::System::UInt32 AE29495C74F2B983()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_AE29495C74F2B983_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::UInt64 E9DE3BBFEC9781E1()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E9DE3BBFEC9781E1_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* AA181C5800447026()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_AA181C5800447026_OFFSET))(this);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Boolean FD37DB861D16CF9D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FD37DB861D16CF9D_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_E01ABC239F0E88C1_OFFSET))(this);
	}

	::SeasonSettingCfg* A0CE04C7323B9E2B()
	{
		return ((::SeasonSettingCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A0CE04C7323B9E2B_OFFSET))(this);
	}

	::System::Boolean B173FE6ED2791A4E(::System::UInt32 B02D9A54DB0AAF1A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_B173FE6ED2791A4E_OFFSET))(this, B02D9A54DB0AAF1A);
	}
};
