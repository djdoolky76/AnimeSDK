#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/Proto/AppearanceAttribType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AppearanceAttribInfoNotify; }
namespace Proto { class AppearanceEquipChangedNotify; }
namespace Proto { class AppearanceStyleAttrib; }
namespace Proto { class AppearanceStyleAttribChangedNotify; }
namespace Proto { class AppearanceStyleExpiredNotify; }
namespace Proto { class AppearanceStyleUsedColorUpdateNotify; }
namespace Proto { class DeleteOutfitPresetRsp; }
namespace Proto { class HairStyleAttrib; }
namespace Proto { class OutfitPresetData; }
namespace Proto { class OutfitPresetListNotify; }
namespace Proto { class RenameOutfitPresetRsp; }
namespace Proto { class SaveOutfitPresetRsp; }
namespace Proto { class WearingClothExpiredNotify; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E816CDB637100A43_A29D2B05B33E80FF_OFFSET UNITYSDK_OFFSET(0xB32E5C0)
#define E816CDB637100A43_A60F2D22E236BB4B_OFFSET UNITYSDK_OFFSET(0xB327730)
#define E816CDB637100A43_A697CE3ACF2149F2_OFFSET UNITYSDK_OFFSET(0xB32E1A0)
#define E816CDB637100A43_A7BC889CAA51D038_OFFSET UNITYSDK_OFFSET(0xB32B0D0)
#define E816CDB637100A43_AB87C4E624D1EF6A_OFFSET UNITYSDK_OFFSET(0xB327D80)
#define E816CDB637100A43_B04F5D96BCC1871C_OFFSET UNITYSDK_OFFSET(0xB328830)
#define E816CDB637100A43_B3C8CED041CD8E57_OFFSET UNITYSDK_OFFSET(0xB32A6A0)
#define E816CDB637100A43_B3E2B53C15304677_OFFSET UNITYSDK_OFFSET(0xB329D40)
#define E816CDB637100A43_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xB32D280)
#define E816CDB637100A43_B41186A8A8E00CCF_OFFSET UNITYSDK_OFFSET(0xB32D290)
#define E816CDB637100A43_B4898198FA77ABD4_OFFSET UNITYSDK_OFFSET(0xB32B290)
#define E816CDB637100A43_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xB329420)
#define E816CDB637100A43_B4A64B21BBCC8778_OFFSET UNITYSDK_OFFSET(0xB330790)
#define E816CDB637100A43_B7805ABE96D49C19_OFFSET UNITYSDK_OFFSET(0xB330620)
#define E816CDB637100A43_B91356A23B747AE9_1_OFFSET UNITYSDK_OFFSET(0xB32F540)
#define E816CDB637100A43_B91356A23B747AE9_OFFSET UNITYSDK_OFFSET(0xB32C600)
#define E816CDB637100A43_B9A51BAD3A4A60E1_OFFSET UNITYSDK_OFFSET(0xB3307F0)
#define E816CDB637100A43_BC0A933F66E822EA_OFFSET UNITYSDK_OFFSET(0xB32F5F0)
#define E816CDB637100A43_BC19D2265B87F446_OFFSET UNITYSDK_OFFSET(0xB32C350)
#define E816CDB637100A43_BCB7EBDA26C73032_OFFSET UNITYSDK_OFFSET(0xB3285C0)
#define E816CDB637100A43_BD1509B90CA8DDE2_OFFSET UNITYSDK_OFFSET(0xB32D680)
#define E816CDB637100A43_BDC40E00B989FAD1_OFFSET UNITYSDK_OFFSET(0xB32EF30)
#define E816CDB637100A43_BF6C0F0DC2ED586C_OFFSET UNITYSDK_OFFSET(0xB32DE30)
#define E816CDB637100A43_BFBDAF68A118E5DF_OFFSET UNITYSDK_OFFSET(0xB329F30)
#define E816CDB637100A43_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB32C780)
#define E816CDB637100A43_E0582A6269C8EE88_OFFSET UNITYSDK_OFFSET(0xB32C4B0)
#define E816CDB637100A43_E0F770D0366B678C_OFFSET UNITYSDK_OFFSET(0xB32A100)
#define E816CDB637100A43_E0F9782EC929B43A_OFFSET UNITYSDK_OFFSET(0xB3274D0)
#define E816CDB637100A43_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xB32EB80)
#define E816CDB637100A43_E54D18A6DB8EA47D_OFFSET UNITYSDK_OFFSET(0xB32F740)
#define E816CDB637100A43_E7198C14C0092311_OFFSET UNITYSDK_OFFSET(0xB32DAE0)
#define E816CDB637100A43_E72F9917FE20BB59_OFFSET UNITYSDK_OFFSET(0xB32E2D0)
#define E816CDB637100A43_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB329370)
#define E816CDB637100A43_E8F61B2A8ED98869_OFFSET UNITYSDK_OFFSET(0xB32F250)
#define E816CDB637100A43_EA39EB4CB612F2D6_OFFSET UNITYSDK_OFFSET(0xB32E460)
#define E816CDB637100A43_EB1A228485501F39_OFFSET UNITYSDK_OFFSET(0xB32BB50)
#define E816CDB637100A43_ED7F12E74CE3CBEC_OFFSET UNITYSDK_OFFSET(0xB32D870)
#define E816CDB637100A43_EDAF3FFA7180C217_OFFSET UNITYSDK_OFFSET(0xB32E7A0)
#define E816CDB637100A43_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xB32C960)
#define E816CDB637100A43_EE788B057D9C2237_OFFSET UNITYSDK_OFFSET(0xB32EB90)
#define E816CDB637100A43_EE859F650E0E6213_OFFSET UNITYSDK_OFFSET(0xB32ADA0)
#define E816CDB637100A43_EF6F1EEA34A1324E_OFFSET UNITYSDK_OFFSET(0xB329ED0)
#define E816CDB637100A43_EFE74A16978E0268_OFFSET UNITYSDK_OFFSET(0xB32F1B0)
#define E816CDB637100A43_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xB328790)
#define E816CDB637100A43_F1EA76BE06CBBB8B_OFFSET UNITYSDK_OFFSET(0xB328180)
#define E816CDB637100A43_F254DDD0A9538CAF_OFFSET UNITYSDK_OFFSET(0xB328FF0)
#define E816CDB637100A43_F552AC40997C26CD_OFFSET UNITYSDK_OFFSET(0xB327FD0)
#define E816CDB637100A43_F627200AC72D7C02_OFFSET UNITYSDK_OFFSET(0xB32C1F0)
#define E816CDB637100A43_F805E59F6097A161_OFFSET UNITYSDK_OFFSET(0xB328510)
#define E816CDB637100A43_F86708BA04A06D38_OFFSET UNITYSDK_OFFSET(0xB32AA70)
#define E816CDB637100A43_FFA15C00FBB21E7D_OFFSET UNITYSDK_OFFSET(0xB32EDF0)
#define E816CDB637100A43__CTOR_OFFSET UNITYSDK_OFFSET(0xB330050)

inline static constexpr unsigned int E816CDB637100A43_TypeDefinitionIndex = 7174;

class E816CDB637100A43 : public ::miHoYo::HYG::BaseModule
{
public:
	// static const ::System::UInt32 BA13AC3ADFCE06D5 = 0x1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::UInt32>* F3BB1814E313F06F; // 0x10
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::OutfitPresetData*>* B756FB7CE86C2834; // 0x18
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* A7E05F6C42AFB503; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::Proto::AppearanceAttribType, ::System::UInt32>, ::System::UInt32>* F8423869A91C0DA5; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int64>* FDB0FB625830D322; // 0x30
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::Proto::AppearanceAttribType, ::System::UInt32>>* BEFF781F3BB7A81D; // 0x38
	::System::Collections::Generic::Dictionary_2<::Proto::AppearanceAttribType, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* BEF28EA2A629534D; // 0x40
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* EF168288713232C6; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* B68A48D6D80B86F9; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int64>* BE81CD9373FD64DC; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F631AB1098391203; // 0x60
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::AppearanceStyleAttrib*>* E6A4E78A0D680CFD; // 0x68
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B65F2EEB7871F64F; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B19FA4F5F9ED8966; // 0x78
	::System::Action* F98E4A7A40E0BBC0; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::AppearanceAttribType>* F131C4B580DC1310; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* F76B69740494497B; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ACC6F86613CDB013; // 0x98
	::System::UInt32 FE5A4E8662785C54; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* E0F9782EC929B43A()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_E0F9782EC929B43A_OFFSET))(this);
	}

	::System::Void A60F2D22E236BB4B(::Proto::AppearanceEquipChangedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_A60F2D22E236BB4B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F552AC40997C26CD(::Proto::AppearanceStyleExpiredNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_F552AC40997C26CD_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F805E59F6097A161(::Proto::DeleteOutfitPresetRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*))((::PBYTE)hIl2Cpp + E816CDB637100A43_F805E59F6097A161_OFFSET))(this, B211F7802949BF11);
	}

	::System::Int64 BCB7EBDA26C73032(::System::UInt32 F1F319980FADE31B)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_BCB7EBDA26C73032_OFFSET))(this, F1F319980FADE31B);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E816CDB637100A43_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B04F5D96BCC1871C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_B04F5D96BCC1871C_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void B3E2B53C15304677(::Proto::RenameOutfitPresetRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*))((::PBYTE)hIl2Cpp + E816CDB637100A43_B3E2B53C15304677_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void EF6F1EEA34A1324E(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E816CDB637100A43_EF6F1EEA34A1324E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int64 BFBDAF68A118E5DF(::System::UInt32 F1F319980FADE31B)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_BFBDAF68A118E5DF_OFFSET))(this, F1F319980FADE31B);
	}

	::System::Void E0F770D0366B678C(::Proto::AppearanceStyleAttribChangedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_E0F770D0366B678C_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* A7BC889CAA51D038(::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_A7BC889CAA51D038_OFFSET))(this, F1F319980FADE31B, FB4A3C55DE66C4A2);
	}

	::System::Void B4898198FA77ABD4(::Proto::AppearanceAttribInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_B4898198FA77ABD4_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F627200AC72D7C02(::System::UInt32 B49DC627E559F3E4, ::System::String* E2942BE894ED5B6A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + E816CDB637100A43_F627200AC72D7C02_OFFSET))(this, B49DC627E559F3E4, E2942BE894ED5B6A);
	}

	::System::Boolean BC19D2265B87F446(::System::UInt32 F1F319980FADE31B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_BC19D2265B87F446_OFFSET))(this, F1F319980FADE31B);
	}

	::System::UInt32 E0582A6269C8EE88(::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_E0582A6269C8EE88_OFFSET))(this, F1F319980FADE31B, FB4A3C55DE66C4A2);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* B91356A23B747AE9(::Proto::AppearanceAttribType FAAB887E820EF8D7)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + E816CDB637100A43_B91356A23B747AE9_OFFSET))(this, FAAB887E820EF8D7);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Proto::OutfitPresetData*>* B41186A8A8E00CCF()
	{
		return ((::System::Collections::Generic::List_1<::Proto::OutfitPresetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_B41186A8A8E00CCF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BD1509B90CA8DDE2(::System::UInt32 B49DC627E559F3E4)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_BD1509B90CA8DDE2_OFFSET))(this, B49DC627E559F3E4);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void B3C8CED041CD8E57(::Proto::HairStyleAttrib* A5AA0E49DD65D6AE, ::System::Boolean B67AB1E3BC80F5BA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HairStyleAttrib*, ::System::Boolean))((::PBYTE)hIl2Cpp + E816CDB637100A43_B3C8CED041CD8E57_OFFSET))(this, A5AA0E49DD65D6AE, B67AB1E3BC80F5BA);
	}

	::System::Void AB87C4E624D1EF6A(::System::UInt32 F1F319980FADE31B, ::System::Collections::Generic::List_1<::System::UInt32>* E37192DC6C5C04AA, ::Proto::AppearanceAttribType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + E816CDB637100A43_AB87C4E624D1EF6A_OFFSET))(this, F1F319980FADE31B, E37192DC6C5C04AA, F001312809ED3B48);
	}

	::Proto::AppearanceAttribType A697CE3ACF2149F2(::System::UInt32 F1F319980FADE31B)
	{
		return ((::Proto::AppearanceAttribType(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_A697CE3ACF2149F2_OFFSET))(this, F1F319980FADE31B);
	}

	::Proto::OutfitPresetData* E72F9917FE20BB59(::System::UInt32 B49DC627E559F3E4)
	{
		return ((::Proto::OutfitPresetData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_E72F9917FE20BB59_OFFSET))(this, B49DC627E559F3E4);
	}

	::System::Void F1EA76BE06CBBB8B(::System::UInt32 F1F319980FADE31B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_F1EA76BE06CBBB8B_OFFSET))(this, F1F319980FADE31B);
	}

	static ::System::Void ED7F12E74CE3CBEC(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* AAB517D850DA3216, ::System::UInt32 F1F319980FADE31B, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* E37192DC6C5C04AA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*, ::System::UInt32, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E816CDB637100A43_ED7F12E74CE3CBEC_OFFSET))(AAB517D850DA3216, F1F319980FADE31B, E37192DC6C5C04AA);
	}

	::System::UInt32 EA39EB4CB612F2D6(::Proto::AppearanceAttribType F001312809ED3B48, ::System::UInt32 FB4A3C55DE66C4A2)
	{
		return ((::System::UInt32(*)(::PVOID, ::Proto::AppearanceAttribType, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_EA39EB4CB612F2D6_OFFSET))(this, F001312809ED3B48, FB4A3C55DE66C4A2);
	}

	::System::Void A29D2B05B33E80FF(::Proto::OutfitPresetListNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetListNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_A29D2B05B33E80FF_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E7198C14C0092311(::System::UInt32 F1F319980FADE31B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_E7198C14C0092311_OFFSET))(this, F1F319980FADE31B);
	}

	::System::Void EE859F650E0E6213(::Proto::AppearanceStyleAttrib* A93B0BF83F2872AB)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + E816CDB637100A43_EE859F650E0E6213_OFFSET))(this, A93B0BF83F2872AB);
	}

	::System::Void BF6C0F0DC2ED586C(::Proto::AppearanceAttribType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + E816CDB637100A43_BF6C0F0DC2ED586C_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_E174CFD1411E0310_OFFSET))(this);
	}

	::System::UInt32 EE788B057D9C2237(::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E816CDB637100A43_EE788B057D9C2237_OFFSET))(this, ECBE07B088EA8FC7);
	}

	::System::Boolean FFA15C00FBB21E7D(::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2, ::System::UInt32 EAED615C2F9B180C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_FFA15C00FBB21E7D_OFFSET))(this, F1F319980FADE31B, FB4A3C55DE66C4A2, EAED615C2F9B180C);
	}

	::System::Void BDC40E00B989FAD1(::Proto::SaveOutfitPresetRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + E816CDB637100A43_BDC40E00B989FAD1_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F86708BA04A06D38(::Proto::AppearanceStyleAttrib* A93B0BF83F2872AB)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + E816CDB637100A43_F86708BA04A06D38_OFFSET))(this, A93B0BF83F2872AB);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* EFE74A16978E0268()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_EFE74A16978E0268_OFFSET))(this);
	}

	::System::Void EB1A228485501F39()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_EB1A228485501F39_OFFSET))(this);
	}

	::System::Void E8F61B2A8ED98869(::Proto::AppearanceStyleUsedColorUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_E8F61B2A8ED98869_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* B91356A23B747AE9_1(::System::Int32 FAAB887E820EF8D7)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E816CDB637100A43_B91356A23B747AE9_1_OFFSET))(this, FAAB887E820EF8D7);
	}

	::System::Void BC0A933F66E822EA(::System::UInt32 B49DC627E559F3E4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_BC0A933F66E822EA_OFFSET))(this, B49DC627E559F3E4);
	}

	::System::Void EDAF3FFA7180C217()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E816CDB637100A43_EDAF3FFA7180C217_OFFSET))(this);
	}

	::System::Void E54D18A6DB8EA47D(::System::UInt32 B49DC627E559F3E4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E816CDB637100A43_E54D18A6DB8EA47D_OFFSET))(this, B49DC627E559F3E4);
	}

	::System::Void F254DDD0A9538CAF(::System::UInt32 A297FEC5A5049971, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ED7F41EBF8F99B86, ::miHoYo::HYG::GameplayTags::GameplayTag FE8E132143A1172C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E816CDB637100A43_F254DDD0A9538CAF_OFFSET))(this, A297FEC5A5049971, ED7F41EBF8F99B86, FE8E132143A1172C);
	}

	::System::Boolean B7805ABE96D49C19(::System::UInt32 F6551991E808B202, ::Proto::AppearanceStyleAttrib*& A93B0BF83F2872AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::AppearanceStyleAttrib*&))((::PBYTE)hIl2Cpp + E816CDB637100A43_B7805ABE96D49C19_OFFSET))(this, F6551991E808B202, A93B0BF83F2872AB);
	}

	::System::Void B4A64B21BBCC8778(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E816CDB637100A43_B4A64B21BBCC8778_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B9A51BAD3A4A60E1(::Proto::WearingClothExpiredNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WearingClothExpiredNotify*))((::PBYTE)hIl2Cpp + E816CDB637100A43_B9A51BAD3A4A60E1_OFFSET))(this, E05ADB366E3A07DE);
	}
};
