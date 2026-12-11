#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FEE6352B2AEE9D2F;
namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LanternBand; }
namespace miHoYo::HYG::Entities { class LanternExclusionZone; }

#define F2789D82C79BDAA2_A1AF757549376A33_OFFSET UNITYSDK_OFFSET(0xC0E0510)
#define F2789D82C79BDAA2_A2AF6B8DC48F9B93_OFFSET UNITYSDK_OFFSET(0xC0DE360)
#define F2789D82C79BDAA2_A2E0D52DEF12B55B_OFFSET UNITYSDK_OFFSET(0xC0DB110)
#define F2789D82C79BDAA2_A3863EE8AA458E6C_OFFSET UNITYSDK_OFFSET(0xC0DD220)
#define F2789D82C79BDAA2_A4AE3FF68534AA2E_OFFSET UNITYSDK_OFFSET(0xC0DA690)
#define F2789D82C79BDAA2_AA354A0A117E1898_OFFSET UNITYSDK_OFFSET(0xC0DFEC0)
#define F2789D82C79BDAA2_AB245724165ED137_OFFSET UNITYSDK_OFFSET(0xC0D95C0)
#define F2789D82C79BDAA2_AE83F73FCAC6DA9D_OFFSET UNITYSDK_OFFSET(0xC0D9DF0)
#define F2789D82C79BDAA2_AE9CEE9AE55DDA78_OFFSET UNITYSDK_OFFSET(0xC0DF390)
#define F2789D82C79BDAA2_AED34D676844C89F_OFFSET UNITYSDK_OFFSET(0xC0D9EC0)
#define F2789D82C79BDAA2_B068DA1B1E25BD9C_OFFSET UNITYSDK_OFFSET(0xC0DDA00)
#define F2789D82C79BDAA2_B107D59FB39CD8E3_OFFSET UNITYSDK_OFFSET(0xC0DA940)
#define F2789D82C79BDAA2_B1E16B175DDECD5F_OFFSET UNITYSDK_OFFSET(0xC0E0A60)
#define F2789D82C79BDAA2_B3BF88AA38455504_OFFSET UNITYSDK_OFFSET(0xC0DEB00)
#define F2789D82C79BDAA2_B452A8F47886AA60_OFFSET UNITYSDK_OFFSET(0xC0DB6A0)
#define F2789D82C79BDAA2_B4CC862BC7C00596_OFFSET UNITYSDK_OFFSET(0xC0DF530)
#define F2789D82C79BDAA2_B84C7962063D1690_OFFSET UNITYSDK_OFFSET(0xC0D9B20)
#define F2789D82C79BDAA2_B9FF771A762118E8_OFFSET UNITYSDK_OFFSET(0xC0DCD70)
#define F2789D82C79BDAA2_BA1E38E5AB3E6CC1_OFFSET UNITYSDK_OFFSET(0xC0DEE30)
#define F2789D82C79BDAA2_BB2501063D23B766_OFFSET UNITYSDK_OFFSET(0xC0E0370)
#define F2789D82C79BDAA2_E154FC889481F351_OFFSET UNITYSDK_OFFSET(0xC0E01C0)
#define F2789D82C79BDAA2_E266013267B186AA_OFFSET UNITYSDK_OFFSET(0xC0D9940)
#define F2789D82C79BDAA2_E331379106E9F386_OFFSET UNITYSDK_OFFSET(0xC0DA1D0)
#define F2789D82C79BDAA2_E3560C5063FFD4F5_OFFSET UNITYSDK_OFFSET(0xC0DEFB0)
#define F2789D82C79BDAA2_E70B1484FA89BB40_OFFSET UNITYSDK_OFFSET(0xC0DA380)
#define F2789D82C79BDAA2_E7AF9AD89D0B95D0_OFFSET UNITYSDK_OFFSET(0xC0DF270)
#define F2789D82C79BDAA2_E869387F69B64E08_OFFSET UNITYSDK_OFFSET(0xC0DC3E0)
#define F2789D82C79BDAA2_E944FF1134D2956D_OFFSET UNITYSDK_OFFSET(0xC0DD000)
#define F2789D82C79BDAA2_EA4AACA05C6AC2D7_OFFSET UNITYSDK_OFFSET(0xC0DAA90)
#define F2789D82C79BDAA2_EB33CC2D8856EEB2_OFFSET UNITYSDK_OFFSET(0xC0DC770)
#define F2789D82C79BDAA2_ED210497FE521D84_OFFSET UNITYSDK_OFFSET(0xC0E02C0)
#define F2789D82C79BDAA2_EE4D4C05480BDEDD_OFFSET UNITYSDK_OFFSET(0xC0DCE40)
#define F2789D82C79BDAA2_EF629A03D6E9854A_OFFSET UNITYSDK_OFFSET(0xC0DC1A0)
#define F2789D82C79BDAA2_F3F12E7987CBD7FC_OFFSET UNITYSDK_OFFSET(0xC0DDF60)
#define F2789D82C79BDAA2_F49A1AE38C3CFCEF_OFFSET UNITYSDK_OFFSET(0xC0E06B0)
#define F2789D82C79BDAA2_F4E0BCF72AD8A6D3_OFFSET UNITYSDK_OFFSET(0xC0DF6A0)
#define F2789D82C79BDAA2_F4EED92B91748827_OFFSET UNITYSDK_OFFSET(0xC0DE0A0)
#define F2789D82C79BDAA2_F51C8CAF51D58F37_OFFSET UNITYSDK_OFFSET(0xC0DB860)
#define F2789D82C79BDAA2_F520D8BBB17CFF02_OFFSET UNITYSDK_OFFSET(0xC0DD630)
#define F2789D82C79BDAA2_F564B23C2D420BD3_OFFSET UNITYSDK_OFFSET(0xC0DBEB0)
#define F2789D82C79BDAA2_FA7477072DCB9EE4_OFFSET UNITYSDK_OFFSET(0xC0DC2C0)
#define F2789D82C79BDAA2_FBB30E7B0190D2C3_OFFSET UNITYSDK_OFFSET(0xC0DAE30)
#define F2789D82C79BDAA2_FD00F37A24F4FBCF_OFFSET UNITYSDK_OFFSET(0xC0DB370)
#define F2789D82C79BDAA2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0DE880)

inline static constexpr unsigned int F2789D82C79BDAA2_TypeDefinitionIndex = 11530;

class F2789D82C79BDAA2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BD85BEBDE1535E6B()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F2789D82C79BDAA2_TypeDefinitionIndex)->GetStaticField(0xEC70, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Boolean>** StaticGet_FC114E5651709B4B()
	{
		return (::System::Collections::Generic::List_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(F2789D82C79BDAA2_TypeDefinitionIndex)->GetStaticField(0xEC78, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_F3568C194312E7E3()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F2789D82C79BDAA2_TypeDefinitionIndex)->GetStaticField(0xEC80, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>** StaticGet_B64B4CBE7A1AD9CD()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F2789D82C79BDAA2_TypeDefinitionIndex)->GetStaticField(0xEC88, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_E5564B1D8200DEB0()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F2789D82C79BDAA2_TypeDefinitionIndex)->GetStaticField(0xEC90, 2);
	}
	// static const ::System::Int32 EED7841E8B57378F = 0x14; // 0x0
	// static const ::System::Int32 FAED1EC3551BE332 = 0x8; // 0x0
	// static const ::System::Single AC79B5A7ED86EC25; // 0x0
	// static const ::System::Single F9CCF342ACF59103; // 0x0
	// static const ::System::Single A1399DDD10FB19E4; // 0x0
	// static const ::System::Single E53FEF69576D52F0; // 0x0
	// static const ::System::Single A6917CBA8E14A5DD; // 0x0
	// static const ::System::Int32 EBEF5F77661E492E = 0xC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2789D82C79BDAA2__CCTOR_OFFSET))();
	}

	static ::System::Boolean AB245724165ED137(::UnityEngine::Vector3 E441F0D4C9D0A287, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_AB245724165ED137_OFFSET))(E441F0D4C9D0A287, FA77F0377461E864);
	}

	static ::System::Boolean E266013267B186AA(::UnityEngine::Vector3 EAD381797FE6FE6D, ::UnityEngine::Vector3 B057B143D86250A8, ::System::Single A895D39593E7D883, ::System::Boolean B2694EF6371B003C)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E266013267B186AA_OFFSET))(EAD381797FE6FE6D, B057B143D86250A8, A895D39593E7D883, B2694EF6371B003C);
	}

	static ::System::Void AE83F73FCAC6DA9D(::System::String* AD0883B4E44D676B, ::System::Int32 FD6CBB01FFE0F188, ::System::Int32 E385BD89BD855A16, ::System::Int32 F64A8A0509D83C24, ::System::Int32 BFDA8BE1CDDE0675, ::System::Single FCBB1ECC59701F0E)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_AE83F73FCAC6DA9D_OFFSET))(AD0883B4E44D676B, FD6CBB01FFE0F188, E385BD89BD855A16, F64A8A0509D83C24, BFDA8BE1CDDE0675, FCBB1ECC59701F0E);
	}

	static ::System::Void AED34D676844C89F(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A1DCFC54E0C277D1, ::System::Int32 BFDA8BE1CDDE0675, ::System::Single A6EEF7E23B0524E0, ::System::Single A6632E3B17579E28, ::System::Single FCBB1ECC59701F0E, ::System::Collections::Generic::List_1<::System::Single>* A72FDC35E1F9937B)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_AED34D676844C89F_OFFSET))(A1DCFC54E0C277D1, BFDA8BE1CDDE0675, A6EEF7E23B0524E0, A6632E3B17579E28, FCBB1ECC59701F0E, A72FDC35E1F9937B);
	}

	static ::System::Boolean E70B1484FA89BB40(::System::Boolean B2694EF6371B003C, ::UnityEngine::Vector3 B057B143D86250A8, ::System::Single A895D39593E7D883, ::System::Boolean F33B99E90E22C841, ::System::Single A2C75704A4EEF441, ::System::Single BA5B9DEAA9A1D89E, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FCEF8CCF13DC4414, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single A6F8CBEF012889C7, ::System::Random* F7A81C0E520F5F8A, ::UnityEngine::Vector3& F9EF1CDB5AE4F0DF)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::Random*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E70B1484FA89BB40_OFFSET))(B2694EF6371B003C, B057B143D86250A8, A895D39593E7D883, F33B99E90E22C841, A2C75704A4EEF441, BA5B9DEAA9A1D89E, FCEF8CCF13DC4414, FA77F0377461E864, A6F8CBEF012889C7, F7A81C0E520F5F8A, F9EF1CDB5AE4F0DF);
	}

	static ::UnityEngine::Vector3 EA4AACA05C6AC2D7(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Single ADDF6A038E4509BB, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B82D0211B9458A41, ::System::Single FCBB1ECC59701F0E, ::System::UInt32 F6BDF3851264A20F, ::System::Int32 EC16FDA641400A6F)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::LanternBand*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_EA4AACA05C6AC2D7_OFFSET))(B21E2FD5853694ED, ADDF6A038E4509BB, BF244D00AE53270B, B8BC4B6CF09352AC, ECBC27655CE573A2, FA77F0377461E864, B82D0211B9458A41, FCBB1ECC59701F0E, F6BDF3851264A20F, EC16FDA641400A6F);
	}

	static ::System::Boolean FD00F37A24F4FBCF(::System::Int32 A49D34EC4D431153, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::miHoYo::HYG::Tile::TVector2Int A04C44BEFDD7BAA2)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_FD00F37A24F4FBCF_OFFSET))(A49D34EC4D431153, B8BC4B6CF09352AC, ECBC27655CE573A2, A04C44BEFDD7BAA2);
	}

	static ::System::Int32 B452A8F47886AA60(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B82D0211B9458A41, ::System::Int32& AB580597FC36E947, ::System::Int32& A9B7BEB1A5E63B75)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B452A8F47886AA60_OFFSET))(B21E2FD5853694ED, B82D0211B9458A41, AB580597FC36E947, A9B7BEB1A5E63B75);
	}

	static ::UnityEngine::Vector3 FBB30E7B0190D2C3(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Single AF35315B19A8F9CB, ::System::Single B9FD1A238CF0F1ED, ::System::Random* F7A81C0E520F5F8A, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B82D0211B9458A41)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Random*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_FBB30E7B0190D2C3_OFFSET))(B21E2FD5853694ED, AF35315B19A8F9CB, B9FD1A238CF0F1ED, F7A81C0E520F5F8A, B82D0211B9458A41);
	}

	static ::System::Int32 F564B23C2D420BD3(::System::Int32 EBFEFB12003494E3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Single BC72B374F4601D71)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F564B23C2D420BD3_OFFSET))(EBFEFB12003494E3, B8BC4B6CF09352AC, BC72B374F4601D71);
	}

	static ::System::Single EF629A03D6E9854A(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_EF629A03D6E9854A_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
	}

	static ::System::Boolean F51C8CAF51D58F37(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B82D0211B9458A41, ::System::Random* F7A81C0E520F5F8A, ::System::Single& F57AC1D8D9328DF5, ::System::Single& EF57D1352B20C6B0)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Random*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F51C8CAF51D58F37_OFFSET))(B21E2FD5853694ED, B82D0211B9458A41, F7A81C0E520F5F8A, F57AC1D8D9328DF5, EF57D1352B20C6B0);
	}

	static ::System::Void E869387F69B64E08(::System::Int32 FD6CBB01FFE0F188, ::System::Int32 E385BD89BD855A16, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::miHoYo::HYG::Entities::LanternBand* BE4CEA23573A80AF, ::miHoYo::HYG::Entities::LanternBand* EB26DCADD88F9220, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single FCBB1ECC59701F0E, ::System::UInt32 F6BDF3851264A20F, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32& BFDA8BE1CDDE0675)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::FEE6352B2AEE9D2F*, ::miHoYo::HYG::Entities::LanternBand*, ::miHoYo::HYG::Entities::LanternBand*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E869387F69B64E08_OFFSET))(FD6CBB01FFE0F188, E385BD89BD855A16, B8BC4B6CF09352AC, ECBC27655CE573A2, EA5FCA61FB827CDF, BE4CEA23573A80AF, EB26DCADD88F9220, FA77F0377461E864, FCBB1ECC59701F0E, F6BDF3851264A20F, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::System::Int32 B9FF771A762118E8(::System::Boolean FA9A83AABD879375, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32 BFDA8BE1CDDE0675)
	{
		return ((::System::Int32(*)(::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B9FF771A762118E8_OFFSET))(FA9A83AABD879375, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::System::Boolean EE4D4C05480BDEDD(::UnityEngine::Vector3 B21E2FD5853694ED, ::UnityEngine::Vector3 A5C5845F56729559, ::System::Single A895D39593E7D883, ::System::Boolean B2694EF6371B003C)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_EE4D4C05480BDEDD_OFFSET))(B21E2FD5853694ED, A5C5845F56729559, A895D39593E7D883, B2694EF6371B003C);
	}

	static ::System::Void E944FF1134D2956D(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E944FF1134D2956D_OFFSET))(B8BC4B6CF09352AC, ECBC27655CE573A2);
	}

	static ::System::Single FA7477072DCB9EE4(::UnityEngine::Vector3 B21E2FD5853694ED, ::UnityEngine::Vector3 F91CC7EE4362621C)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_FA7477072DCB9EE4_OFFSET))(B21E2FD5853694ED, F91CC7EE4362621C);
	}

	static ::UnityEngine::Vector3 A3863EE8AA458E6C(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Single ADDF6A038E4509BB, ::UnityEngine::Vector3 A5C5845F56729559, ::System::Single A895D39593E7D883, ::System::Boolean B2694EF6371B003C, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B82D0211B9458A41, ::System::Single FCBB1ECC59701F0E, ::System::UInt32 F6BDF3851264A20F, ::System::Int32 EC16FDA641400A6F)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_A3863EE8AA458E6C_OFFSET))(B21E2FD5853694ED, ADDF6A038E4509BB, A5C5845F56729559, A895D39593E7D883, B2694EF6371B003C, FA77F0377461E864, B82D0211B9458A41, FCBB1ECC59701F0E, F6BDF3851264A20F, EC16FDA641400A6F);
	}

	static ::System::Void F520D8BBB17CFF02(::System::Int32 FD6CBB01FFE0F188, ::System::Int32 E385BD89BD855A16, ::UnityEngine::Vector3 A5C5845F56729559, ::System::Single A895D39593E7D883, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single FCBB1ECC59701F0E, ::System::UInt32 F6BDF3851264A20F, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32& BFDA8BE1CDDE0675)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F520D8BBB17CFF02_OFFSET))(FD6CBB01FFE0F188, E385BD89BD855A16, A5C5845F56729559, A895D39593E7D883, FA77F0377461E864, FCBB1ECC59701F0E, F6BDF3851264A20F, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::System::Int32 F3F12E7987CBD7FC(::System::Collections::Generic::List_1<::System::Single>* A4881E8710E30983, ::System::Single A729875DF9D84702)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F3F12E7987CBD7FC_OFFSET))(A4881E8710E30983, A729875DF9D84702);
	}

	static ::System::Boolean F4EED92B91748827(::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::System::Single F831943E77D8DDA4, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Random* F7A81C0E520F5F8A, ::UnityEngine::Vector3& EAD381797FE6FE6D)
	{
		return ((::System::Boolean(*)(::FEE6352B2AEE9D2F*, ::System::Single, ::miHoYo::HYG::Entities::LanternBand*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Random*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F4EED92B91748827_OFFSET))(EA5FCA61FB827CDF, F831943E77D8DDA4, BF244D00AE53270B, B8BC4B6CF09352AC, ECBC27655CE573A2, F7A81C0E520F5F8A, EAD381797FE6FE6D);
	}

	static ::System::Single E331379106E9F386(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A1DCFC54E0C277D1, ::System::Int32 A8BA3DF72DCA74F3)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E331379106E9F386_OFFSET))(A1DCFC54E0C277D1, A8BA3DF72DCA74F3);
	}

	static ::System::Void B3BF88AA38455504(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* FB37D8CA1438BD88)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B3BF88AA38455504_OFFSET))(B8BC4B6CF09352AC, ECBC27655CE573A2, FB37D8CA1438BD88);
	}

	static ::System::Boolean BA1E38E5AB3E6CC1(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* FB37D8CA1438BD88, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*, ::FEE6352B2AEE9D2F*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_BA1E38E5AB3E6CC1_OFFSET))(B8BC4B6CF09352AC, ECBC27655CE573A2, FB37D8CA1438BD88, EA5FCA61FB827CDF);
	}

	static ::System::Boolean E7AF9AD89D0B95D0(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E7AF9AD89D0B95D0_OFFSET))(B21E2FD5853694ED, FA77F0377461E864);
	}

	static ::System::Boolean AE9CEE9AE55DDA78(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Single& AF2697383C8E1AB5, ::System::Single& FD358CE667466C93)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_AE9CEE9AE55DDA78_OFFSET))(B21E2FD5853694ED, B8BC4B6CF09352AC, AF2697383C8E1AB5, FD358CE667466C93);
	}

	static ::System::Boolean B107D59FB39CD8E3(::UnityEngine::Vector3 E441F0D4C9D0A287, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FCEF8CCF13DC4414, ::System::Single A6F8CBEF012889C7)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B107D59FB39CD8E3_OFFSET))(E441F0D4C9D0A287, FCEF8CCF13DC4414, A6F8CBEF012889C7);
	}

	static ::System::Boolean F4E0BCF72AD8A6D3(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::System::Single BC72B374F4601D71, ::System::Single& AAE0F9E0DA9F8095)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::FEE6352B2AEE9D2F*, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F4E0BCF72AD8A6D3_OFFSET))(B8BC4B6CF09352AC, EA5FCA61FB827CDF, BC72B374F4601D71, AAE0F9E0DA9F8095);
	}

	static ::System::Int32 ED210497FE521D84(::System::Int32 FFAEB4A79534CF0B)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_ED210497FE521D84_OFFSET))(FFAEB4A79534CF0B);
	}

	static ::System::Void BB2501063D23B766(::System::Boolean FA9A83AABD879375, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32& BFDA8BE1CDDE0675)
	{
		return ((::System::Void(*)(::System::Boolean, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_BB2501063D23B766_OFFSET))(FA9A83AABD879375, F9EF1CDB5AE4F0DF, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::System::Int32 AA354A0A117E1898(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Single BC72B374F4601D71)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_AA354A0A117E1898_OFFSET))(B8BC4B6CF09352AC, BC72B374F4601D71);
	}

	static ::System::Void B068DA1B1E25BD9C(::System::Boolean FA9A83AABD879375, ::System::Int32 FFAEB4A79534CF0B, ::UnityEngine::Vector3 B057B143D86250A8, ::System::Single A895D39593E7D883, ::System::Boolean F33B99E90E22C841, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single A6F8CBEF012889C7, ::System::Random* F7A81C0E520F5F8A, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32& BFDA8BE1CDDE0675)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::Random*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B068DA1B1E25BD9C_OFFSET))(FA9A83AABD879375, FFAEB4A79534CF0B, B057B143D86250A8, A895D39593E7D883, F33B99E90E22C841, FA77F0377461E864, A6F8CBEF012889C7, F7A81C0E520F5F8A, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::UnityEngine::Vector3 B84C7962063D1690(::UnityEngine::Vector3 A1602CC9D020D358, ::System::Single B73BC04CCE28C434)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B84C7962063D1690_OFFSET))(A1602CC9D020D358, B73BC04CCE28C434);
	}

	static ::System::Boolean A2E0D52DEF12B55B(::UnityEngine::Vector3 EAD381797FE6FE6D, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::Entities::LanternBand*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_A2E0D52DEF12B55B_OFFSET))(EAD381797FE6FE6D, B8BC4B6CF09352AC, ECBC27655CE573A2, BF244D00AE53270B);
	}

	static ::UnityEngine::Vector3 A4AE3FF68534AA2E(::System::Random* F7A81C0E520F5F8A, ::UnityEngine::Vector3 B057B143D86250A8, ::System::Boolean B2694EF6371B003C, ::System::Single A895D39593E7D883, ::System::Boolean F33B99E90E22C841, ::System::Single A2C75704A4EEF441, ::System::Single BA5B9DEAA9A1D89E)
	{
		return ((::UnityEngine::Vector3(*)(::System::Random*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_A4AE3FF68534AA2E_OFFSET))(F7A81C0E520F5F8A, B057B143D86250A8, B2694EF6371B003C, A895D39593E7D883, F33B99E90E22C841, A2C75704A4EEF441, BA5B9DEAA9A1D89E);
	}

	static ::System::Single E154FC889481F351(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E154FC889481F351_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	static ::System::Void EB33CC2D8856EEB2(::System::Boolean FA9A83AABD879375, ::System::Int32 FFAEB4A79534CF0B, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single A6F8CBEF012889C7, ::System::Random* F7A81C0E520F5F8A, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EA4F97DD668BF1E6, ::System::Int32& BFDA8BE1CDDE0675)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Int32, ::miHoYo::HYG::Entities::LanternBand*, ::FEE6352B2AEE9D2F*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::Random*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_EB33CC2D8856EEB2_OFFSET))(FA9A83AABD879375, FFAEB4A79534CF0B, BF244D00AE53270B, EA5FCA61FB827CDF, B8BC4B6CF09352AC, ECBC27655CE573A2, FA77F0377461E864, A6F8CBEF012889C7, F7A81C0E520F5F8A, EA4F97DD668BF1E6, BFDA8BE1CDDE0675);
	}

	static ::System::Void E3560C5063FFD4F5(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* FB37D8CA1438BD88, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*, ::FEE6352B2AEE9D2F*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_E3560C5063FFD4F5_OFFSET))(B8BC4B6CF09352AC, ECBC27655CE573A2, FB37D8CA1438BD88, EA5FCA61FB827CDF);
	}

	static ::System::Boolean A2AF6B8DC48F9B93(::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::System::Single F831943E77D8DDA4, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::UnityEngine::Vector3& EE036ABD8B070867, ::UnityEngine::Vector3& FADADC2116DF6146)
	{
		return ((::System::Boolean(*)(::FEE6352B2AEE9D2F*, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_A2AF6B8DC48F9B93_OFFSET))(EA5FCA61FB827CDF, F831943E77D8DDA4, B8BC4B6CF09352AC, ECBC27655CE573A2, EE036ABD8B070867, FADADC2116DF6146);
	}

	static ::System::Boolean F49A1AE38C3CFCEF(::System::Single ABC4C554C5C80BF5, ::System::Single B7919E0607C3272C, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B, ::FEE6352B2AEE9D2F* EA5FCA61FB827CDF, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FCEF8CCF13DC4414, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>* FA77F0377461E864, ::System::Single A6F8CBEF012889C7, ::System::Random* F7A81C0E520F5F8A, ::UnityEngine::Vector3& F9EF1CDB5AE4F0DF)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::miHoYo::HYG::Entities::LanternBand*, ::FEE6352B2AEE9D2F*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LanternExclusionZone*>*, ::System::Single, ::System::Random*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_F49A1AE38C3CFCEF_OFFSET))(ABC4C554C5C80BF5, B7919E0607C3272C, BF244D00AE53270B, EA5FCA61FB827CDF, B8BC4B6CF09352AC, ECBC27655CE573A2, FCEF8CCF13DC4414, FA77F0377461E864, A6F8CBEF012889C7, F7A81C0E520F5F8A, F9EF1CDB5AE4F0DF);
	}

	static ::System::Boolean B1E16B175DDECD5F(::UnityEngine::Vector3 B21E2FD5853694ED, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ECBC27655CE573A2, ::miHoYo::HYG::Entities::LanternBand* BF244D00AE53270B)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::Entities::LanternBand*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B1E16B175DDECD5F_OFFSET))(B21E2FD5853694ED, B8BC4B6CF09352AC, ECBC27655CE573A2, BF244D00AE53270B);
	}

	static ::System::Void A1AF757549376A33(::System::Int32 BB73EAC4DEE13F6F, ::System::Int32 E02413667F8E6297, ::System::Single B3E3CC7957BCAE5A, ::System::Single A6F8CBEF012889C7, ::System::Single& B9F61F6793289F03, ::System::Single& BF48D8ECA3FE82DF)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_A1AF757549376A33_OFFSET))(BB73EAC4DEE13F6F, E02413667F8E6297, B3E3CC7957BCAE5A, A6F8CBEF012889C7, B9F61F6793289F03, BF48D8ECA3FE82DF);
	}

	static ::System::Int32 B4CC862BC7C00596(::UnityEngine::Vector3 EAD381797FE6FE6D, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B8BC4B6CF09352AC)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F2789D82C79BDAA2_B4CC862BC7C00596_OFFSET))(EAD381797FE6FE6D, B8BC4B6CF09352AC);
	}
};
