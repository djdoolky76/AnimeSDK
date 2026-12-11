#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { class StringComparer; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A1AD16B6092B655D_A0D34F545A75BDE0_OFFSET UNITYSDK_OFFSET(0x7E02A90)
#define A1AD16B6092B655D_A14A0085F6346166_OFFSET UNITYSDK_OFFSET(0x7E00E10)
#define A1AD16B6092B655D_A1865F94ADAE9E96_OFFSET UNITYSDK_OFFSET(0x7E02530)
#define A1AD16B6092B655D_A1BC108D9BB35BB6_OFFSET UNITYSDK_OFFSET(0x7DFFFA0)
#define A1AD16B6092B655D_A3A7CB04F0DD5249_OFFSET UNITYSDK_OFFSET(0x7E01FD0)
#define A1AD16B6092B655D_A3CB453416A2F883_OFFSET UNITYSDK_OFFSET(0x7DFFE60)
#define A1AD16B6092B655D_A4A3FE2C6C560E9F_OFFSET UNITYSDK_OFFSET(0x7E03E40)
#define A1AD16B6092B655D_A929FE528C504774_OFFSET UNITYSDK_OFFSET(0x7E01050)
#define A1AD16B6092B655D_AA7BEF6FB9EC7C1C_OFFSET UNITYSDK_OFFSET(0x7E03C10)
#define A1AD16B6092B655D_AD83DF7474429617_OFFSET UNITYSDK_OFFSET(0x7E04700)
#define A1AD16B6092B655D_ADBBAF513EB1FF56_OFFSET UNITYSDK_OFFSET(0x7E00A10)
#define A1AD16B6092B655D_AFAFD9091503AE9B_OFFSET UNITYSDK_OFFSET(0x7DFE440)
#define A1AD16B6092B655D_B018AB5C8C64BB33_OFFSET UNITYSDK_OFFSET(0x7E00730)
#define A1AD16B6092B655D_B47DF1972737F7CC_OFFSET UNITYSDK_OFFSET(0x7E002E0)
#define A1AD16B6092B655D_B4B8D71CA9FC7046_OFFSET UNITYSDK_OFFSET(0x7E033D0)
#define A1AD16B6092B655D_B656F4BECBD24E77_OFFSET UNITYSDK_OFFSET(0x7E00D60)
#define A1AD16B6092B655D_B7735B326E491584_OFFSET UNITYSDK_OFFSET(0x7E048E0)
#define A1AD16B6092B655D_B7C3D7A4A3DE94AC_1_OFFSET UNITYSDK_OFFSET(0x7E00B20)
#define A1AD16B6092B655D_B7C3D7A4A3DE94AC_2_OFFSET UNITYSDK_OFFSET(0x7E035D0)
#define A1AD16B6092B655D_B7C3D7A4A3DE94AC_OFFSET UNITYSDK_OFFSET(0x7E00120)
#define A1AD16B6092B655D_B7DE9C2D12C234D4_OFFSET UNITYSDK_OFFSET(0x7DFE740)
#define A1AD16B6092B655D_BC263D8C43FDF185_OFFSET UNITYSDK_OFFSET(0x7E037D0)
#define A1AD16B6092B655D_BC7BCBE566C5BB31_OFFSET UNITYSDK_OFFSET(0x7DFFC00)
#define A1AD16B6092B655D_BDC29683E3095D71_OFFSET UNITYSDK_OFFSET(0x7E03950)
#define A1AD16B6092B655D_BDF8C27FF03DD3E5_1_OFFSET UNITYSDK_OFFSET(0x7E04990)
#define A1AD16B6092B655D_BDF8C27FF03DD3E5_OFFSET UNITYSDK_OFFSET(0x7E041C0)
#define A1AD16B6092B655D_BE998F4EDEDA03ED_OFFSET UNITYSDK_OFFSET(0x7DFFA80)
#define A1AD16B6092B655D_BED82A2BAA1251FE_OFFSET UNITYSDK_OFFSET(0x7DFF8C0)
#define A1AD16B6092B655D_BF84D5813B1B1ABF_OFFSET UNITYSDK_OFFSET(0x7E03EF0)
#define A1AD16B6092B655D_E06FD3570890242B_OFFSET UNITYSDK_OFFSET(0x7DFEEA0)
#define A1AD16B6092B655D_E07674973123BB24_OFFSET UNITYSDK_OFFSET(0x7E003C0)
#define A1AD16B6092B655D_E292B2B95399AE58_OFFSET UNITYSDK_OFFSET(0x7E02150)
#define A1AD16B6092B655D_E44D7A1BD56A47F5_OFFSET UNITYSDK_OFFSET(0x7E00ED0)
#define A1AD16B6092B655D_E5AFFC260835B9E9_OFFSET UNITYSDK_OFFSET(0x7DFE5C0)
#define A1AD16B6092B655D_E5F5E8FC386D3D0A_OFFSET UNITYSDK_OFFSET(0x7DFE800)
#define A1AD16B6092B655D_E9440926DBE59E1D_OFFSET UNITYSDK_OFFSET(0x7E01AA0)
#define A1AD16B6092B655D_EA7D97BCD6082203_OFFSET UNITYSDK_OFFSET(0x7E04570)
#define A1AD16B6092B655D_EA7ED97DCF7A1D3E_OFFSET UNITYSDK_OFFSET(0x7DFED70)
#define A1AD16B6092B655D_EBBA07BCBD85F485_OFFSET UNITYSDK_OFFSET(0x7E00230)
#define A1AD16B6092B655D_ECD5C4380A9E1805_OFFSET UNITYSDK_OFFSET(0x7DFF0E0)
#define A1AD16B6092B655D_ECF4A463EB8685FC_OFFSET UNITYSDK_OFFSET(0x7E01980)
#define A1AD16B6092B655D_ED4ECFC7DB14087E_OFFSET UNITYSDK_OFFSET(0x7E01E50)
#define A1AD16B6092B655D_ED65F55BF6155D30_OFFSET UNITYSDK_OFFSET(0x7E01D40)
#define A1AD16B6092B655D_EF2D17E36AB94A1E_OFFSET UNITYSDK_OFFSET(0x7E04000)
#define A1AD16B6092B655D_EF7B0571C24086D5_OFFSET UNITYSDK_OFFSET(0x7E02D70)
#define A1AD16B6092B655D_EFCFAEAD635AC599_OFFSET UNITYSDK_OFFSET(0x7E047A0)
#define A1AD16B6092B655D_F1778B257D4076D3_OFFSET UNITYSDK_OFFSET(0x7DFF9A0)
#define A1AD16B6092B655D_F2426DA76DF121E3_OFFSET UNITYSDK_OFFSET(0x7E028A0)
#define A1AD16B6092B655D_F29509B3DF23FB13_OFFSET UNITYSDK_OFFSET(0x7E02EF0)
#define A1AD16B6092B655D_F6D1C8A4BCAF052C_OFFSET UNITYSDK_OFFSET(0x7E04340)
#define A1AD16B6092B655D_F7240D8F0BA3FAD8_OFFSET UNITYSDK_OFFSET(0x7DFE970)
#define A1AD16B6092B655D_F7313F866FF407AC_OFFSET UNITYSDK_OFFSET(0x7E02490)
#define A1AD16B6092B655D_F873057E63186C00_OFFSET UNITYSDK_OFFSET(0x7DFEB60)
#define A1AD16B6092B655D_FB7E1F6FA2B80396_OFFSET UNITYSDK_OFFSET(0x7E03A00)
#define A1AD16B6092B655D_FDE010AAC0EB5D20_OFFSET UNITYSDK_OFFSET(0x7E03200)
#define A1AD16B6092B655D_FE20BDA6FBDBBBB3_OFFSET UNITYSDK_OFFSET(0x7DFF7E0)
#define A1AD16B6092B655D_FE61C74D99E4EE88_OFFSET UNITYSDK_OFFSET(0x7DFEA50)
#define A1AD16B6092B655D_FEC24A3DCC749343_1_OFFSET UNITYSDK_OFFSET(0x7E02B40)
#define A1AD16B6092B655D_FEC24A3DCC749343_OFFSET UNITYSDK_OFFSET(0x7DFFDA0)
#define A1AD16B6092B655D_FF03427B4B8FA310_OFFSET UNITYSDK_OFFSET(0x7E043F0)
#define A1AD16B6092B655D_FF48B45480067B11_OFFSET UNITYSDK_OFFSET(0x7DFEC10)
#define A1AD16B6092B655D_FF9E0CFDBCE37B9F_OFFSET UNITYSDK_OFFSET(0x7E03720)
#define A1AD16B6092B655D__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DFF2A0)

inline static constexpr unsigned int A1AD16B6092B655D_TypeDefinitionIndex = 39396;

class A1AD16B6092B655D : public ::System::Object
{
public:
	static ::miHoYo::HYG::NPath* StaticGet_B3303C24F4F86AEE()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B48, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_A1232810E206792D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B50, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_B459385B6398C403()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B58, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_FB405DAC7D212B9E()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B60, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_BD301D0A78A61300()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B68, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_A1DE66EDF03248E5()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B70, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_A11E80DE34BF2B14()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B78, 2);
	}
	static ::System::String** StaticGet_AE947393EE1CABBE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B80, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_FA004BB80472965D()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B88, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_E5FCE732F97E45DC()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B90, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_B9A3CB974E484C74()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6B98, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_AEA00E268D3608B5()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BA0, 2);
	}
	static ::Il2CppArray<::System::Char>** StaticGet_B3BA45D28F943FBE()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BA8, 2);
	}
	static ::System::StringComparer** StaticGet_FC1140B59113DE5C()
	{
		return (::System::StringComparer**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BB0, 2);
	}
	static ::System::String** StaticGet_F79F6F5DE288919D()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BB8, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_AE51D4B1A47FE87B()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BC0, 2);
	}
	static ::miHoYo::HYG::NPath* StaticGet_AD36F0ECC07A9788()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(A1AD16B6092B655D_TypeDefinitionIndex)->GetStaticField(0x6BC8, 2);
	}
	// static const ::System::String* B74767949E0363EC; // 0x0
	// static const ::System::String* F75D95B26D733B5C; // 0x0
	// static const ::System::String* F8F5F3376154D381; // 0x0
	// static const ::System::String* ADB40563ECC79315; // 0x0
	// static const ::System::String* F525158564FE65FD; // 0x0
	// static const ::System::String* AD2B91F6E4A64B5A; // 0x0
	// static const ::System::String* F7E2DC6E8997C4DE; // 0x0
	// static const ::System::String* B6BB009620A06DCA; // 0x0
	// static const ::System::String* A6626CFB6B27B997; // 0x0
	// static const ::System::String* E99FA932A7AEC8CD; // 0x0
	// static const ::System::String* A8E21238C090F9A1; // 0x0
	// static const ::System::String* F8602E0C2B48BDBF; // 0x0
	// static const ::System::String* F7ECE05C8F9794CD; // 0x0
	// static const ::System::String* F9DDEE0E294F6B55; // 0x0
	// static const ::System::String* B3198AF1C4C3BAB2; // 0x0
	// static const ::System::String* BFD07D99C1C36EC0; // 0x0
	// static const ::System::String* A1B20B6C53AB9DDD; // 0x0
	// static const ::System::String* A95C31F7539E4BB9; // 0x0
	// static const ::System::String* A9FFF5EBC83EDC9F; // 0x0
	// static const ::System::String* E1982A4F959422AC; // 0x0
	// static const ::System::String* F28DE3EA002A2DCD; // 0x0
	// static const ::System::String* F4CE3821D5DBB622; // 0x0
	// static const ::System::String* E546592D49CE6BCF; // 0x0
	// static const ::System::String* A4A8FFB08EE9AB69; // 0x0
	// static const ::System::String* BEE9E1F018F1B568; // 0x0
	// static const ::System::String* A0895B8613CE28DC; // 0x0
	// static const ::System::String* F5E02497B2EC69CA; // 0x0
	// static const ::System::String* F40478E4D20B7E9F; // 0x0
	// static const ::System::Int32 AA1C60DBF9755C48 = 0x1; // 0x0
	// static const ::System::String* E68A14951BA3046C; // 0x0
	// static const ::System::String* B4AF3881761A4DD9; // 0x0
	// static const ::System::String* FCA75FC96EC5F4F2; // 0x0
	// static const ::System::String* A13853B2BDA65A14; // 0x0
	// static const ::System::String* B19894B6D1FBA56F; // 0x0
	// static const ::System::String* EBD73CED397B1AFA; // 0x0
	// static const ::System::String* F99ACC5EC63D5B6A; // 0x0
	// static const ::System::String* F695FA3C93A9A8BB; // 0x0
	// static const ::System::String* EB66688F445B9649; // 0x0
	// static const ::System::String* EE613983BDEB8DCD; // 0x0
	// static const ::System::String* FF5F7ED64FCE3E5A; // 0x0
	// static const ::System::String* FDF6BE327EE320F5; // 0x0
	// static const ::System::String* FD744B939AA1C184; // 0x0
	// static const ::System::String* FBCC1CAE0605A583; // 0x0
	// static const ::System::String* B226619F429419C0; // 0x0
	// static const ::System::String* ABFD2159F7830B43; // 0x0
	// static const ::System::String* AE289948C057CE2B; // 0x0
	// static const ::System::String* E91113CD1E8C094B; // 0x0
	// static const ::System::String* EC0065F0BA8E8B19; // 0x0
	// static const ::System::String* EDFE2F6F31262500; // 0x0
	// static const ::System::String* B9B62B2F32189092; // 0x0
	// static const ::System::String* BF88DC99551B2BE6; // 0x0
	// static const ::System::String* ADDDA0CB855323C4; // 0x0
	// static const ::System::String* B5977FD52A9408EE; // 0x0
	// static const ::System::String* BF12653C2AE7B748; // 0x0
	// static const ::System::String* AA152C2D63022F04; // 0x0
	// static const ::System::String* ACDE47C41F1C659F; // 0x0
	// static const ::System::String* B1A04B9C3534A1DC; // 0x0
	// static const ::System::String* B5AF5078808C0921; // 0x0
	// static const ::System::String* F03935795591A1E5; // 0x0
	// static const ::System::String* EB6E0EFF86693A1B; // 0x0
	// static const ::System::String* BFAA8C2C4ED0E69A; // 0x0
	// static const ::System::String* F1756B99D4350F60; // 0x0
	// static const ::System::String* E93502F6EEA5434C; // 0x0
	// static const ::System::String* E65B684515F8568C; // 0x0
	// static const ::System::String* B078DEEF473726E8; // 0x0
	// static const ::System::String* AF8F9F3913C331E0; // 0x0
	// static const ::System::String* F87FEC366FBBBDEA; // 0x0
	// static const ::System::String* F1A0C93943835356; // 0x0
	// static const ::System::String* E522FF7712B771E0; // 0x0
	// static const ::System::String* E47DB21481FE1852; // 0x0
	// static const ::System::String* FCD8002D8379E7D0; // 0x0
	// static const ::System::Int32 B97313F49B993D62 = 0x2; // 0x0
	// static const ::System::Int32 EAC74CF639F5DF98 = 0x3; // 0x0
	// static const ::System::String* BD697365C7A15965; // 0x0
	// static const ::System::String* AEEE7ECA27DF2962; // 0x0
	// static const ::System::String* F5DAC51AA33F35F0; // 0x0
	// static const ::System::Int32 FFA1B1FB2ED55372 = 0x6; // 0x0
	// static const ::System::String* BB1AFF943AAA7B5E; // 0x0
	// static const ::System::Int32 E4FD0B8962C921FC = 0x4; // 0x0
	// static const ::System::String* E827310E760DA8B9; // 0x0
	// static const ::System::Int32 A76B7FC4A34D5B6E = 0x5; // 0x0
	// static const ::System::String* FFAED0B0067B9A00; // 0x0
	// static const ::System::Int32 BF11B08DC936B658 = 0x7; // 0x0
	// static const ::System::String* F52B214B4BD72435; // 0x0
	// static const ::System::Int32 B50E5F0F4F18BA15 = 0x8; // 0x0
	// static const ::System::String* BDB145FAFE93B046; // 0x0
	// static const ::System::Int32 FE3EF2363238FCDC = 0x9; // 0x0
	// static const ::System::String* F4193423C6BF6E82; // 0x0
	// static const ::System::String* B9212148197749A9; // 0x0
	// static const ::System::String* FC1EDC1F35267B28; // 0x0
	// static const ::System::String* E455B94970B94BAC; // 0x0
	// static const ::System::String* FB9046C5C5EB8814; // 0x0
	// static const ::System::String* E972254388E1B13E; // 0x0
	// static const ::System::String* A4082D80C030A4BC; // 0x0
	// static const ::System::String* F96ECFE5D7170D70; // 0x0
	// static const ::System::String* E44DE7A7D95E05CD; // 0x0
	// static const ::System::String* BC02BB2E917E850F; // 0x0
	// static const ::System::String* BE1F271811708745; // 0x0
	// static const ::System::String* AAE2F20FB6AD30AE; // 0x0
	// static const ::System::String* ADCD1A453E1A4BB7; // 0x0
	// static const ::System::String* A2B410CF566CF403; // 0x0
	// static const ::System::String* A73DC10DD6104F7E; // 0x0
	// static const ::System::String* B6076ED661B0E5CB; // 0x0
	// static const ::System::String* BE5FD808ECD3B1FE; // 0x0
	// static const ::System::String* F65A0EEF0EFB3A79; // 0x0
	// static const ::System::String* AA3534D2025A2420; // 0x0
	// static const ::System::String* F57DED1E5E79B261; // 0x0
	// static const ::System::String* F3F9CAA78A7234A1; // 0x0
	// static const ::System::String* BB22D9FB180C84F4; // 0x0
	// static const ::System::String* BFB399940F0D314B; // 0x0
	// static const ::System::String* A60BBFC2257424D8; // 0x0
	// static const ::System::String* E4345F77430D04FC; // 0x0
	// static const ::System::String* BBC8E34DABF81C26; // 0x0
	// static const ::System::String* EFA6A73CE2539D4F; // 0x0
	// static const ::System::String* ECC65148A192FF69; // 0x0
	// static const ::System::String* FA54EE50680A6894; // 0x0
	// static const ::System::String* F328D14755DE0625; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::NPath AFAFD9091503AE9B(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_AFAFD9091503AE9B_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::miHoYo::HYG::NPath E5AFFC260835B9E9(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E5AFFC260835B9E9_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2);
	}

	static ::System::String* B7DE9C2D12C234D4(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B7DE9C2D12C234D4_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NPath FE61C74D99E4EE88(::System::String* AADD0D3A1538740E)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FE61C74D99E4EE88_OFFSET))(AADD0D3A1538740E);
	}

	static ::miHoYo::HYG::NPath F873057E63186C00()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F873057E63186C00_OFFSET))();
	}

	static ::miHoYo::HYG::NPath FF48B45480067B11(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2, ::System::String* A545D80FE659219B)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FF48B45480067B11_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2, A545D80FE659219B);
	}

	static ::System::String* EA7ED97DCF7A1D3E(::System::String* BC2772C6F4507DEE)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EA7ED97DCF7A1D3E_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::String* F7240D8F0BA3FAD8(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F7240D8F0BA3FAD8_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void E06FD3570890242B(::miHoYo::HYG::NPath FD867AE99597680E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E06FD3570890242B_OFFSET))(FD867AE99597680E);
	}

	static ::miHoYo::HYG::NPath ECD5C4380A9E1805()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_ECD5C4380A9E1805_OFFSET))();
	}

	static ::miHoYo::HYG::NPath BE998F4EDEDA03ED(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BE998F4EDEDA03ED_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2);
	}

	static ::miHoYo::HYG::NPath F1778B257D4076D3(::System::String* BC2772C6F4507DEE)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F1778B257D4076D3_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::String* BC7BCBE566C5BB31(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BC7BCBE566C5BB31_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* FEC24A3DCC749343(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FEC24A3DCC749343_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* A3CB453416A2F883(::System::Int32 E971AD207B9D20D2, ::System::Byte A621D8837DDEEC23)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A3CB453416A2F883_OFFSET))(E971AD207B9D20D2, A621D8837DDEEC23);
	}

	static ::miHoYo::HYG::NPath A1BC108D9BB35BB6(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A1BC108D9BB35BB6_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::System::String* B7C3D7A4A3DE94AC(::Il2CppArray<::System::String*>* ABA4DC6D9A245BBA)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B7C3D7A4A3DE94AC_OFFSET))(ABA4DC6D9A245BBA);
	}

	static ::miHoYo::HYG::NPath EBBA07BCBD85F485()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EBBA07BCBD85F485_OFFSET))();
	}

	static ::miHoYo::HYG::NPath B47DF1972737F7CC()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B47DF1972737F7CC_OFFSET))();
	}

	static ::System::String* E07674973123BB24(::System::String* A7B14FD3C57BAE9C, ::System::String* A2DB238126E42D57, ::System::String* B03A2CA4485736E4, ::System::String* B15092996BE14091)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E07674973123BB24_OFFSET))(A7B14FD3C57BAE9C, A2DB238126E42D57, B03A2CA4485736E4, B15092996BE14091);
	}

	static ::System::String* B018AB5C8C64BB33(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B018AB5C8C64BB33_OFFSET))(F3750C4E81B54C2E);
	}

	static ::Il2CppArray<::System::String*>* ADBBAF513EB1FF56(::System::String* F3750C4E81B54C2E)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_ADBBAF513EB1FF56_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* B7C3D7A4A3DE94AC_1(::Il2CppArray<::System::String*>* ABA4DC6D9A245BBA, ::System::Int32 B767C25FFE5994C1)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B7C3D7A4A3DE94AC_1_OFFSET))(ABA4DC6D9A245BBA, B767C25FFE5994C1);
	}

	static ::miHoYo::HYG::NPath B656F4BECBD24E77()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B656F4BECBD24E77_OFFSET))();
	}

	static ::System::String* A14A0085F6346166(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A14A0085F6346166_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NPath E44D7A1BD56A47F5(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E44D7A1BD56A47F5_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::System::Boolean A929FE528C504774(::System::String* BC2772C6F4507DEE, ::miHoYo::HYG::NPath F3750C4E81B54C2E, ::miHoYo::HYG::NPath& FD867AE99597680E)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::NPath, ::miHoYo::HYG::NPath&))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A929FE528C504774_OFFSET))(BC2772C6F4507DEE, F3750C4E81B54C2E, FD867AE99597680E);
	}

	static ::miHoYo::HYG::NPath ED65F55BF6155D30(::System::String* AADD0D3A1538740E)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_ED65F55BF6155D30_OFFSET))(AADD0D3A1538740E);
	}

	static ::miHoYo::HYG::NPath FE20BDA6FBDBBBB3(::System::String* BC2772C6F4507DEE)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FE20BDA6FBDBBBB3_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::Boolean E9440926DBE59E1D(::miHoYo::HYG::NPath B5672D24CCB126FA, ::miHoYo::HYG::NPath A210C5DE244916FA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::NPath, ::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E9440926DBE59E1D_OFFSET))(B5672D24CCB126FA, A210C5DE244916FA);
	}

	static ::miHoYo::HYG::NPath ED4ECFC7DB14087E(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_ED4ECFC7DB14087E_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::miHoYo::HYG::NPath A3A7CB04F0DD5249(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A3A7CB04F0DD5249_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::System::String* E292B2B95399AE58(::miHoYo::HYG::NPath F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::miHoYo::HYG::NPath))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E292B2B95399AE58_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* F7313F866FF407AC()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F7313F866FF407AC_OFFSET))();
	}

	static ::System::String* A1865F94ADAE9E96(::System::String* A7B14FD3C57BAE9C, ::System::String* A2DB238126E42D57, ::System::String* B03A2CA4485736E4, ::System::String* B15092996BE14091)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A1865F94ADAE9E96_OFFSET))(A7B14FD3C57BAE9C, A2DB238126E42D57, B03A2CA4485736E4, B15092996BE14091);
	}

	static ::System::Boolean F2426DA76DF121E3(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F2426DA76DF121E3_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NPath A0D34F545A75BDE0()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A0D34F545A75BDE0_OFFSET))();
	}

	static ::miHoYo::HYG::NPath ECF4A463EB8685FC(::System::String* BC2772C6F4507DEE)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_ECF4A463EB8685FC_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::String* FEC24A3DCC749343_1(::Il2CppArray<::System::String*>* ABA4DC6D9A245BBA)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FEC24A3DCC749343_1_OFFSET))(ABA4DC6D9A245BBA);
	}

	static ::miHoYo::HYG::NPath EF7B0571C24086D5(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EF7B0571C24086D5_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2);
	}

	static ::System::String* F29509B3DF23FB13(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F29509B3DF23FB13_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* B4B8D71CA9FC7046(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B4B8D71CA9FC7046_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* B7C3D7A4A3DE94AC_2(::Il2CppArray<::System::String*>* ABA4DC6D9A245BBA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B7C3D7A4A3DE94AC_2_OFFSET))(ABA4DC6D9A245BBA, B767C25FFE5994C1, A8641AFB2F850245);
	}

	static ::miHoYo::HYG::NPath FF9E0CFDBCE37B9F()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FF9E0CFDBCE37B9F_OFFSET))();
	}

	static ::miHoYo::HYG::NPath BC263D8C43FDF185(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BC263D8C43FDF185_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2);
	}

	static ::miHoYo::HYG::NPath BDC29683E3095D71()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BDC29683E3095D71_OFFSET))();
	}

	static ::System::Boolean FB7E1F6FA2B80396(::System::String* BC2772C6F4507DEE, ::miHoYo::HYG::NPath& FD867AE99597680E)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::NPath&))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FB7E1F6FA2B80396_OFFSET))(BC2772C6F4507DEE, FD867AE99597680E);
	}

	static ::System::String* AA7BEF6FB9EC7C1C(::System::String* A7B14FD3C57BAE9C, ::System::String* A2DB238126E42D57, ::System::String* B03A2CA4485736E4)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_AA7BEF6FB9EC7C1C_OFFSET))(A7B14FD3C57BAE9C, A2DB238126E42D57, B03A2CA4485736E4);
	}

	static ::miHoYo::HYG::NPath A4A3FE2C6C560E9F()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_A4A3FE2C6C560E9F_OFFSET))();
	}

	static ::System::Boolean FDE010AAC0EB5D20(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FDE010AAC0EB5D20_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NPath BF84D5813B1B1ABF()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BF84D5813B1B1ABF_OFFSET))();
	}

	static ::System::String* EF2D17E36AB94A1E(::System::String* A48C89C2421091BA, ::System::String* B40FCADF13670DF5)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EF2D17E36AB94A1E_OFFSET))(A48C89C2421091BA, B40FCADF13670DF5);
	}

	static ::miHoYo::HYG::NPath BDF8C27FF03DD3E5(::System::String* AADD0D3A1538740E, ::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BDF8C27FF03DD3E5_OFFSET))(AADD0D3A1538740E, F33E3A874A05CBD2);
	}

	static ::miHoYo::HYG::NPath F6D1C8A4BCAF052C()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_F6D1C8A4BCAF052C_OFFSET))();
	}

	static ::miHoYo::HYG::NPath FF03427B4B8FA310(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_FF03427B4B8FA310_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
	}

	static ::System::String* EA7D97BCD6082203(::System::String* BCC3C84A636A1A4E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EA7D97BCD6082203_OFFSET))(BCC3C84A636A1A4E);
	}

	static ::miHoYo::HYG::NPath BED82A2BAA1251FE(::System::String* BC2772C6F4507DEE)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BED82A2BAA1251FE_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::UInt64 AD83DF7474429617(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_AD83DF7474429617_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NPath EFCFAEAD635AC599(::System::String* AADD0D3A1538740E)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_EFCFAEAD635AC599_OFFSET))(AADD0D3A1538740E);
	}

	static ::System::String* E5F5E8FC386D3D0A(::System::String* BCC3C84A636A1A4E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_E5F5E8FC386D3D0A_OFFSET))(BCC3C84A636A1A4E);
	}

	static ::miHoYo::HYG::NPath B7735B326E491584()
	{
		return ((::miHoYo::HYG::NPath(*)())((::PBYTE)hIl2Cpp + A1AD16B6092B655D_B7735B326E491584_OFFSET))();
	}

	static ::miHoYo::HYG::NPath BDF8C27FF03DD3E5_1(::System::String* AADD0D3A1538740E, ::System::String* E4D21BCD0196B8F3)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A1AD16B6092B655D_BDF8C27FF03DD3E5_1_OFFSET))(AADD0D3A1538740E, E4D21BCD0196B8F3);
	}
};
