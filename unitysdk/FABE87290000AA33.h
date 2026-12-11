#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class FABE87290000AA33_E45ACD447C6340F9;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36; }

#define FABE87290000AA33_A4C8F34A51C1DAA0_OFFSET UNITYSDK_OFFSET(0x86EDC50)
#define FABE87290000AA33_AA9CB969E1D7527D_OFFSET UNITYSDK_OFFSET(0x86EEA20)
#define FABE87290000AA33_AD1FC1FAC7B375E6_OFFSET UNITYSDK_OFFSET(0x86EE440)
#define FABE87290000AA33_BEACAE988F464109_OFFSET UNITYSDK_OFFSET(0x86EF310)
#define FABE87290000AA33_E16EE846F3D40029_OFFSET UNITYSDK_OFFSET(0x86EDD30)
#define FABE87290000AA33_E1BCE7344D84E66E_OFFSET UNITYSDK_OFFSET(0x86ED8C0)
#define FABE87290000AA33_E23B44B2C9ED802B_OFFSET UNITYSDK_OFFSET(0x86ED280)
#define FABE87290000AA33_E6D887640849C02E_OFFSET UNITYSDK_OFFSET(0x86EE830)
#define FABE87290000AA33_EA82D4DC88F1C2E1_OFFSET UNITYSDK_OFFSET(0x86EEB60)
#define FABE87290000AA33_EBDF949D23A42133_OFFSET UNITYSDK_OFFSET(0x86ED270)
#define FABE87290000AA33_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x86EEE20)
#define FABE87290000AA33_F6162A80A224FB92_OFFSET UNITYSDK_OFFSET(0x86EE460)
#define FABE87290000AA33_F9118BC0A45E8839_OFFSET UNITYSDK_OFFSET(0x86EDAA0)
#define FABE87290000AA33__CTOR_OFFSET UNITYSDK_OFFSET(0x86EF0B0)

inline static constexpr unsigned int FABE87290000AA33_TypeDefinitionIndex = 19066;

class FABE87290000AA33 : public ::System::Object
{
public:
	// static const ::System::Int32 ACD9A16762B75A03 = 0x4; // 0x0
	::System::String* B8F2FBF453AFCEB7; // 0x10
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B70E036F0F58D0FB; // 0x18
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BFFD5BAE56A78B1B; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* B8D6B079BBD127EC; // 0x28
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* EAA2F257CD77F62F; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* F02BF6AC7F929A97; // 0x38
	::System::Boolean BF11069B2BF2D303; // 0x40

	::System::Void _ctor(::System::String* EBE9A43E0D306972)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FABE87290000AA33__CTOR_OFFSET))(this, EBE9A43E0D306972);
	}

	::System::String* EBDF949D23A42133()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_EBDF949D23A42133_OFFSET))(this);
	}

	::System::Void E23B44B2C9ED802B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_E23B44B2C9ED802B_OFFSET))(this);
	}

	static ::System::Void E1BCE7344D84E66E(::miHoYo::HYG::VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36* F4CE6AF6A840A203)
	{
		return ((::System::Void(*)(::miHoYo::HYG::VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36*))((::PBYTE)hIl2Cpp + FABE87290000AA33_E1BCE7344D84E66E_OFFSET))(F4CE6AF6A840A203);
	}

	::System::Boolean F9118BC0A45E8839(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FABE87290000AA33_F9118BC0A45E8839_OFFSET))(this, F38CEBF9E63719B8);
	}

	static ::FABE87290000AA33_E45ACD447C6340F9* E16EE846F3D40029(::miHoYo::HYG::Tile::TVector2Int F86370236E72A77F, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
	{
		return ((::FABE87290000AA33_E45ACD447C6340F9*(*)(::miHoYo::HYG::Tile::TVector2Int, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FABE87290000AA33_E16EE846F3D40029_OFFSET))(F86370236E72A77F, E3FEC88589E9A39C);
	}

	::System::Boolean AD1FC1FAC7B375E6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_AD1FC1FAC7B375E6_OFFSET))(this);
	}

	static ::miHoYo::HYG::Tile::TVector2Int A4C8F34A51C1DAA0(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FABE87290000AA33_A4C8F34A51C1DAA0_OFFSET))(F38CEBF9E63719B8);
	}

	::System::Void F6162A80A224FB92(::miHoYo::HYG::Tile::TVector2Int F5BA1D9DEFBDD857, ::System::Int32 A6555BDCF493DAB2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + FABE87290000AA33_F6162A80A224FB92_OFFSET))(this, F5BA1D9DEFBDD857, A6555BDCF493DAB2);
	}

	::System::Void E6D887640849C02E(::miHoYo::HYG::Tile::TVector2Int F86370236E72A77F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FABE87290000AA33_E6D887640849C02E_OFFSET))(this, F86370236E72A77F);
	}

	::System::Boolean EA82D4DC88F1C2E1(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8, ::miHoYo::HYG::VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36*&))((::PBYTE)hIl2Cpp + FABE87290000AA33_EA82D4DC88F1C2E1_OFFSET))(this, F38CEBF9E63719B8, AB86B43DFE29D347);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void BEACAE988F464109(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + FABE87290000AA33_BEACAE988F464109_OFFSET))(this, F846B53F2831829D);
	}

	::System::String* AA9CB969E1D7527D(::miHoYo::HYG::Tile::TVector2Int F86370236E72A77F)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FABE87290000AA33_AA9CB969E1D7527D_OFFSET))(this, F86370236E72A77F);
	}
};
