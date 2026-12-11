#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/B860B4929746AC2F_BA54010F3E6B1DA5.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class CurioShopGoodsData; }
namespace Proto { class DailyRewardNotify; }
namespace Proto { class IdCountPair; }
namespace Proto { class OpOrderDeliveryNotify; }
namespace Proto { class VipCardDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GoodsItemData; }
namespace miHoYo::HYG { class OpOrderDeliveryReward; }

#define B860B4929746AC2F_A35EDF683D175354_OFFSET UNITYSDK_OFFSET(0xD4BE130)
#define B860B4929746AC2F_A6314C3345C765BF_OFFSET UNITYSDK_OFFSET(0xD4BF100)
#define B860B4929746AC2F_A7BC0E60D3B6B95B_OFFSET UNITYSDK_OFFSET(0xD4BFF10)
#define B860B4929746AC2F_A894061C0CD7AEB4_OFFSET UNITYSDK_OFFSET(0xD4C2A40)
#define B860B4929746AC2F_A95CCEEFCFF46C3A_OFFSET UNITYSDK_OFFSET(0xD4BEAF0)
#define B860B4929746AC2F_A9AAD30514820E92_OFFSET UNITYSDK_OFFSET(0xD4C1490)
#define B860B4929746AC2F_AA18719FA2DF06A2_OFFSET UNITYSDK_OFFSET(0xD4BE320)
#define B860B4929746AC2F_AD8D1F07F6BA8F29_OFFSET UNITYSDK_OFFSET(0xD4C1840)
#define B860B4929746AC2F_B2173460E41CE117_OFFSET UNITYSDK_OFFSET(0xD4C0CB0)
#define B860B4929746AC2F_B29329CA958791B1_OFFSET UNITYSDK_OFFSET(0xD4C18F0)
#define B860B4929746AC2F_B2A05989609A2378_OFFSET UNITYSDK_OFFSET(0xD4BD2D0)
#define B860B4929746AC2F_B3402627104F5F84_OFFSET UNITYSDK_OFFSET(0xD4BCB70)
#define B860B4929746AC2F_B35D994ECEC11FE4_OFFSET UNITYSDK_OFFSET(0xD4BFA20)
#define B860B4929746AC2F_B3B25227A49414B9_OFFSET UNITYSDK_OFFSET(0xD4BD060)
#define B860B4929746AC2F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xD4C0220)
#define B860B4929746AC2F_B3F8A684C1E10058_OFFSET UNITYSDK_OFFSET(0xD4BE680)
#define B860B4929746AC2F_B4831670A6002FF0_OFFSET UNITYSDK_OFFSET(0xD4C0630)
#define B860B4929746AC2F_B779F49662E059A1_OFFSET UNITYSDK_OFFSET(0xD4C15E0)
#define B860B4929746AC2F_B81051F8A5F6C398_OFFSET UNITYSDK_OFFSET(0xD4C1A60)
#define B860B4929746AC2F_B901AE3CC418A410_OFFSET UNITYSDK_OFFSET(0xD4BCA80)
#define B860B4929746AC2F_B90DDA8A23FB6082_OFFSET UNITYSDK_OFFSET(0xD4C1D60)
#define B860B4929746AC2F_BB59A16ABDDF1315_OFFSET UNITYSDK_OFFSET(0xD4C1110)
#define B860B4929746AC2F_BBA2A60529821290_OFFSET UNITYSDK_OFFSET(0xD4BF2B0)
#define B860B4929746AC2F_BC5ED38723B2867C_OFFSET UNITYSDK_OFFSET(0xD4BF450)
#define B860B4929746AC2F_BC937C854E9F6CAA_OFFSET UNITYSDK_OFFSET(0xD4BD3E0)
#define B860B4929746AC2F_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xD4BFF30)
#define B860B4929746AC2F_BD4E90C18965713A_OFFSET UNITYSDK_OFFSET(0xD4C25C0)
#define B860B4929746AC2F_BE2980510585473A_OFFSET UNITYSDK_OFFSET(0xD4BFC20)
#define B860B4929746AC2F_BE5432CCDA3B51A7_OFFSET UNITYSDK_OFFSET(0xD4BDF50)
#define B860B4929746AC2F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD4BEBE0)
#define B860B4929746AC2F_E02C9DBE1CE5359E_OFFSET UNITYSDK_OFFSET(0xD4BDD30)
#define B860B4929746AC2F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xD4BD2C0)
#define B860B4929746AC2F_E2039FA8DBC642F2_OFFSET UNITYSDK_OFFSET(0xD4BD140)
#define B860B4929746AC2F_E25070581F15CA3D_OFFSET UNITYSDK_OFFSET(0xD4C1CC0)
#define B860B4929746AC2F_E4257E114B6E2168_OFFSET UNITYSDK_OFFSET(0xD4BE140)
#define B860B4929746AC2F_E7C53AB0B769CE06_OFFSET UNITYSDK_OFFSET(0xD4BDE40)
#define B860B4929746AC2F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xD4C26D0)
#define B860B4929746AC2F_E8ED802FBD2DC9BD_OFFSET UNITYSDK_OFFSET(0xD4C1BB0)
#define B860B4929746AC2F_EA217EE40258D3A4_OFFSET UNITYSDK_OFFSET(0xD4BE570)
#define B860B4929746AC2F_EA45FC2B39864467_OFFSET UNITYSDK_OFFSET(0xD4BF540)
#define B860B4929746AC2F_EA5127120233C8A3_OFFSET UNITYSDK_OFFSET(0xD4BC770)
#define B860B4929746AC2F_EA8C0FB399A15EA3_OFFSET UNITYSDK_OFFSET(0xD4BE810)
#define B860B4929746AC2F_EC1EA4A06DB3874C_OFFSET UNITYSDK_OFFSET(0xD4BE8D0)
#define B860B4929746AC2F_ED25E74559E77487_OFFSET UNITYSDK_OFFSET(0xD4C03A0)
#define B860B4929746AC2F_EE5E18C43400E373_OFFSET UNITYSDK_OFFSET(0xD4C2590)
#define B860B4929746AC2F_F0EF254752266AAA_OFFSET UNITYSDK_OFFSET(0xD4BC660)
#define B860B4929746AC2F_F163E49F6F23051B_OFFSET UNITYSDK_OFFSET(0xD4BEFF0)
#define B860B4929746AC2F_F17513A68CE198DF_OFFSET UNITYSDK_OFFSET(0xD4C1BA0)
#define B860B4929746AC2F_F1A35CF26407F00A_OFFSET UNITYSDK_OFFSET(0xD4C12D0)
#define B860B4929746AC2F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xD4C13E0)
#define B860B4929746AC2F_F2FEB77C77DD0FDF_OFFSET UNITYSDK_OFFSET(0xD4BE9E0)
#define B860B4929746AC2F_F4817934A669423B_OFFSET UNITYSDK_OFFSET(0xD4BCB80)
#define B860B4929746AC2F_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xD4C1480)
#define B860B4929746AC2F_F54347AE3EA7B804_OFFSET UNITYSDK_OFFSET(0xD4C0230)
#define B860B4929746AC2F_F55341B79DBE7493_OFFSET UNITYSDK_OFFSET(0xD4C25A0)
#define B860B4929746AC2F_F5F3EE6A605F65E6_OFFSET UNITYSDK_OFFSET(0xD4C2B90)
#define B860B4929746AC2F_F650156FEB012D61_OFFSET UNITYSDK_OFFSET(0xD4BFFF0)
#define B860B4929746AC2F_F69C239DE3EEA709_OFFSET UNITYSDK_OFFSET(0xD4BD780)
#define B860B4929746AC2F_FE26B3B7B8E90820_OFFSET UNITYSDK_OFFSET(0xD4C0E70)
#define B860B4929746AC2F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4C0000)
#define B860B4929746AC2F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BC9A0)

inline static constexpr unsigned int B860B4929746AC2F_TypeDefinitionIndex = 18749;

class B860B4929746AC2F : public ::miHoYo::HYG::BaseModule
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_FB0845B0AC3D020F()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CB0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_B4E6ECAA8DC1057D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CB8, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_EC3BFC7088120855()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CC0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_EB303E6F8BA9DE24()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CC8, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_BCB3D0834BDEE29D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CD0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_A9B1047B8E467015()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B860B4929746AC2F_TypeDefinitionIndex)->GetStaticField(0x10CD8, 2);
	}
	// static const ::System::String* FFC13F509098AB1A; // 0x0
	// static const ::System::Single A310B8D9C2C4C07B; // 0x0
	// static const ::System::Int32 EAE2AB88F69FCB2E = -0x2; // 0x0
	// static const ::System::Single AFB3AB046C78AB5F; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>* A5D8D416E4985344; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::DailyRewardNotify*> AD203246AFF52FE7; // 0x18
	::System::Byte _padding0[0x8];
	::System::String* AE4F2194ED3F70F1; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>* E3B1E0FF999B8F64; // 0x30
	::System::String* F80C8492897B9E69; // 0x38
	::System::Collections::Generic::List_1<::miHoYo::HYG::OpOrderDeliveryReward*>* A537457F147A6CBF; // 0x40
	::System::String* E00F5CAFEFF482C3; // 0x48
	::System::Action_2<::System::Int32, ::System::String*>* E7B810501EC41BB1; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* AD5FF22C22143462; // 0x58
	::System::UInt32 F8C2F714BC8D4D8D; // 0x60
	::System::Int32 F575419D34B9A27D; // 0x64
	::System::Int32 F8CEDBBCF6A9D6A6; // 0x68
	::System::Boolean B2346E4B922E50AE; // 0x6C
	::System::Boolean A7DC10DC0C5F27DE; // 0x6D
	::System::Boolean F51DA29178DBEDEE; // 0x6E
	::System::Boolean F9B30A8EE320E087; // 0x6F
	::System::Int32 AA047F89249D20D3; // 0x70
	::System::Boolean B4D01449223899A9; // 0x74
	::System::Boolean B000AD0B337B1E1B; // 0x75
	::System::Boolean B4D6C8F9F3197792; // 0x76
	::System::Boolean E2B268D85B6210F6; // 0x77
	::System::UInt32 F3F6C52858042E97; // 0x78
	::System::Int32 E67824CB8569A44C; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B860B4929746AC2F__CCTOR_OFFSET))();
	}

	::System::Void F0EF254752266AAA(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F0EF254752266AAA_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void B901AE3CC418A410(::System::Boolean AC067893B9609468, ::System::Boolean A53CB089B268A5D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B901AE3CC418A410_OFFSET))(this, AC067893B9609468, A53CB089B268A5D2);
	}

	::System::Boolean B3402627104F5F84()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B3402627104F5F84_OFFSET))(this);
	}

	::System::Void F4817934A669423B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F4817934A669423B_OFFSET))(this);
	}

	::miHoYo::HYG::OpOrderDeliveryReward* E2039FA8DBC642F2()
	{
		return ((::miHoYo::HYG::OpOrderDeliveryReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E2039FA8DBC642F2_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B2A05989609A2378(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B2A05989609A2378_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void BC937C854E9F6CAA(::System::String* E73A09837CA49792, ::System::String* A798D77589A1327C, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* A7475DA676B8D93F, ::System::Boolean E0342F26A84810CC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BC937C854E9F6CAA_OFFSET))(this, E73A09837CA49792, A798D77589A1327C, A7475DA676B8D93F, E0342F26A84810CC);
	}

	::System::Void F69C239DE3EEA709(::System::String* E73A09837CA49792, ::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB, ::System::String* AE4A43393FB5AB35, ::System::Boolean B29506DA0BC99BF3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F69C239DE3EEA709_OFFSET))(this, E73A09837CA49792, B3D271288425E9AB, AE4A43393FB5AB35, B29506DA0BC99BF3);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>* A35EDF683D175354()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A35EDF683D175354_OFFSET))(this);
	}

	::System::Void E4257E114B6E2168(::Proto::OpOrderDeliveryNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E4257E114B6E2168_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EA217EE40258D3A4(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EA217EE40258D3A4_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void B3F8A684C1E10058()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B3F8A684C1E10058_OFFSET))(this);
	}

	::System::Void BE5432CCDA3B51A7(::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BE5432CCDA3B51A7_OFFSET))(this, B8B007D6F7F41854, F07B6055D5A1CF3E);
	}

	::Proto::CurioShopGoodsData* EC1EA4A06DB3874C(::System::UInt32 F91819856C862CCF)
	{
		return ((::Proto::CurioShopGoodsData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EC1EA4A06DB3874C_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void F2FEB77C77DD0FDF(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F2FEB77C77DD0FDF_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean A95CCEEFCFF46C3A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A95CCEEFCFF46C3A_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void EA45FC2B39864467(::System::String* E73A09837CA49792, ::System::String* A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EA45FC2B39864467_OFFSET))(this, E73A09837CA49792, A798D77589A1327C);
	}

	::System::Void EA5127120233C8A3(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB, ::System::String* B1CAC5B65B1ADC82, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F3203DDF7BF49F51, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A49EC79081DF560B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EA5127120233C8A3_OFFSET))(this, B3D271288425E9AB, B1CAC5B65B1ADC82, F3203DDF7BF49F51, A49EC79081DF560B);
	}

	::System::Void B35D994ECEC11FE4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B35D994ECEC11FE4_OFFSET))(this);
	}

	::System::Boolean A7BC0E60D3B6B95B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A7BC0E60D3B6B95B_OFFSET))(this);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BC952E73840312CE_OFFSET))(this);
	}

	::System::Boolean F650156FEB012D61()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F650156FEB012D61_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F54347AE3EA7B804(::B860B4929746AC2F_BA54010F3E6B1DA5 BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::B860B4929746AC2F_BA54010F3E6B1DA5))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F54347AE3EA7B804_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::String* B3B25227A49414B9(::B860B4929746AC2F_BA54010F3E6B1DA5 BFADF3D8BE4A3DE6)
	{
		return ((::System::String*(*)(::PVOID, ::B860B4929746AC2F_BA54010F3E6B1DA5))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B3B25227A49414B9_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void ED25E74559E77487(::System::UInt32 F91819856C862CCF, ::System::UInt32 E17A35E91D899C60, ::System::Action_2<::System::Int32, ::Proto::CurioShopGoodsData*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_2<::System::Int32, ::Proto::CurioShopGoodsData*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_ED25E74559E77487_OFFSET))(this, F91819856C862CCF, E17A35E91D899C60, B3D271288425E9AB);
	}

	::System::Void B4831670A6002FF0(::System::String* A936280392CF0003, ::System::Int32 A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B4831670A6002FF0_OFFSET))(this, A936280392CF0003, A4C19CAA06F8B520);
	}

	::System::Void BE2980510585473A(::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BE2980510585473A_OFFSET))(this, B8B007D6F7F41854, F07B6055D5A1CF3E);
	}

	::System::Void EA8C0FB399A15EA3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EA8C0FB399A15EA3_OFFSET))(this);
	}

	::System::Void B2173460E41CE117(::Proto::VipCardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::VipCardDataNotify*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B2173460E41CE117_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BC5ED38723B2867C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BC5ED38723B2867C_OFFSET))(this);
	}

	::System::Void FE26B3B7B8E90820(::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_FE26B3B7B8E90820_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean BB59A16ABDDF1315(::System::String* E73A09837CA49792, ::System::String* A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BB59A16ABDDF1315_OFFSET))(this, E73A09837CA49792, A798D77589A1327C);
	}

	::System::Void AA18719FA2DF06A2(::System::String* E73A09837CA49792, ::System::String* A798D77589A1327C, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* A7475DA676B8D93F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_AA18719FA2DF06A2_OFFSET))(this, E73A09837CA49792, A798D77589A1327C, A7475DA676B8D93F);
	}

	::System::Void F1A35CF26407F00A(::Proto::DailyRewardNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardNotify*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F1A35CF26407F00A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Void A9AAD30514820E92(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A9AAD30514820E92_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean AD8D1F07F6BA8F29()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_AD8D1F07F6BA8F29_OFFSET))(this);
	}

	::System::Void B29329CA958791B1(::System::UInt32 F91819856C862CCF, ::System::UInt32 E17A35E91D899C60, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B29329CA958791B1_OFFSET))(this, F91819856C862CCF, E17A35E91D899C60, B3D271288425E9AB);
	}

	::Proto::DailyRewardNotify* B81051F8A5F6C398()
	{
		return ((::Proto::DailyRewardNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B81051F8A5F6C398_OFFSET))(this);
	}

	::System::Boolean F17513A68CE198DF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F17513A68CE198DF_OFFSET))(this);
	}

	::System::Void E8ED802FBD2DC9BD(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E8ED802FBD2DC9BD_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void F163E49F6F23051B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F163E49F6F23051B_OFFSET))(this);
	}

	::System::UInt32 E25070581F15CA3D()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E25070581F15CA3D_OFFSET))(this);
	}

	::System::Void B90DDA8A23FB6082(::System::String* A936280392CF0003, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F3203DDF7BF49F51)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B90DDA8A23FB6082_OFFSET))(this, A936280392CF0003, B3D271288425E9AB, F3203DDF7BF49F51);
	}

	::System::Void A6314C3345C765BF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A6314C3345C765BF_OFFSET))(this);
	}

	::System::Boolean EE5E18C43400E373()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_EE5E18C43400E373_OFFSET))(this);
	}

	::System::Int32 E7C53AB0B769CE06(::System::String* E73A09837CA49792, ::System::String* A798D77589A1327C, ::System::Boolean B29506DA0BC99BF3, ::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E7C53AB0B769CE06_OFFSET))(this, E73A09837CA49792, A798D77589A1327C, B29506DA0BC99BF3, B3D271288425E9AB);
	}

	::System::Void BBA2A60529821290()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BBA2A60529821290_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>* F55341B79DBE7493()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F55341B79DBE7493_OFFSET))(this);
	}

	::System::Void B779F49662E059A1(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B779F49662E059A1_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void BD4E90C18965713A(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BD4E90C18965713A_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean A894061C0CD7AEB4(::System::UInt32 E539D357DF76B176)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A894061C0CD7AEB4_OFFSET))(this, E539D357DF76B176);
	}

	::miHoYo::HYG::GoodsItemData* E02C9DBE1CE5359E(::System::String* E73A09837CA49792)
	{
		return ((::miHoYo::HYG::GoodsItemData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E02C9DBE1CE5359E_OFFSET))(this, E73A09837CA49792);
	}

	::System::UInt32 F5F3EE6A605F65E6()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_F5F3EE6A605F65E6_OFFSET))(this);
	}
};
