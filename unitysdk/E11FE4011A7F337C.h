#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3BAB837093FF47F.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio { template <typename T1, typename T2> class OptimizedLimitedSizeDictionary_2; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_TerrainAmbienceConfig; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define E11FE4011A7F337C_A006B3B43FB08A75_OFFSET UNITYSDK_OFFSET(0xA970330)
#define E11FE4011A7F337C_A2F818E87B624C3E_OFFSET UNITYSDK_OFFSET(0xA970810)
#define E11FE4011A7F337C_A4E5BBD8260D6E6F_OFFSET UNITYSDK_OFFSET(0xA96EEB0)
#define E11FE4011A7F337C_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xA9714C0)
#define E11FE4011A7F337C_AD959D705E937C10_OFFSET UNITYSDK_OFFSET(0xA9701B0)
#define E11FE4011A7F337C_AEEA28F31F5DBE73_OFFSET UNITYSDK_OFFSET(0xA96F830)
#define E11FE4011A7F337C_B125D6695788801A_OFFSET UNITYSDK_OFFSET(0xA971110)
#define E11FE4011A7F337C_B2AE9D6D6F9E4230_OFFSET UNITYSDK_OFFSET(0xA96E910)
#define E11FE4011A7F337C_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xA9714B0)
#define E11FE4011A7F337C_B7355FBADDF2BD2C_OFFSET UNITYSDK_OFFSET(0xA96FE60)
#define E11FE4011A7F337C_B794841C63CDB611_OFFSET UNITYSDK_OFFSET(0xA96EB50)
#define E11FE4011A7F337C_B8173710E4E60751_OFFSET UNITYSDK_OFFSET(0xA96FB50)
#define E11FE4011A7F337C_B8FF0B11B9B87D96_OFFSET UNITYSDK_OFFSET(0xA96FDA0)
#define E11FE4011A7F337C_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xA96FDB0)
#define E11FE4011A7F337C_BC0C3FB1F09748DB_OFFSET UNITYSDK_OFFSET(0xA971640)
#define E11FE4011A7F337C_BFF1E592260C89DF_OFFSET UNITYSDK_OFFSET(0xA96F600)
#define E11FE4011A7F337C_BFFBBCA046FDFD4B_OFFSET UNITYSDK_OFFSET(0xA970EC0)
#define E11FE4011A7F337C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA971F50)
#define E11FE4011A7F337C_E387414F876BFA89_OFFSET UNITYSDK_OFFSET(0xA970440)
#define E11FE4011A7F337C_E63F6279FB275669_OFFSET UNITYSDK_OFFSET(0xA971100)
#define E11FE4011A7F337C_EF1AE7C10AC546AA_OFFSET UNITYSDK_OFFSET(0xA96F770)
#define E11FE4011A7F337C_F1450B1C1765AC11_OFFSET UNITYSDK_OFFSET(0xA9700F0)
#define E11FE4011A7F337C_F59B3B9C2248B820_OFFSET UNITYSDK_OFFSET(0xA96F290)
#define E11FE4011A7F337C_F70599A2C5047E52_OFFSET UNITYSDK_OFFSET(0xA96EB60)
#define E11FE4011A7F337C_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA96FDC0)
#define E11FE4011A7F337C_FAE8A100EE7C9C09_OFFSET UNITYSDK_OFFSET(0xA96FD90)
#define E11FE4011A7F337C_FB84176C8CB81190_OFFSET UNITYSDK_OFFSET(0xA970C10)
#define E11FE4011A7F337C__CTOR_OFFSET UNITYSDK_OFFSET(0xA9712A0)

inline static constexpr unsigned int E11FE4011A7F337C_TypeDefinitionIndex = 3678;

class E11FE4011A7F337C : public ::A3BAB837093FF47F
{
public:
	static ::E11FE4011A7F337C** StaticGet_F8485DE5DDA91C0A()
	{
		return (::E11FE4011A7F337C**)Il2CppClass::FromTypeDefinitionIndex(E11FE4011A7F337C_TypeDefinitionIndex)->GetStaticField(0xAC80, 2);
	}
	::System::Collections::Generic::List_1<::System::UInt32>* FB5C11761608A0CD; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::EventAsset*>* F3A19A054CFA11AF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FF33793E2CD79398; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* BA414DCC3FDD080D; // 0x40
	::miHoYo::HYG::Audio::OptimizedLimitedSizeDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::UInt32>* BCB74ABE63E61715; // 0x48
	::miHoYo::HYG::Audio::EventAsset* AC6B8DBC22441E28; // 0x50
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MapCellType, ::System::UInt32>* B72694842E86400C; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Audio::EventAsset*>* EC3680E7B0BD12C5; // 0x60
	::System::Int32 B035E13612C22687; // 0x68
	::System::Int32 FA74A072F31607DB; // 0x6C
	::miHoYo::HYG::Tile::TVector2Int F53FE6961D8F2900; // 0x70
	::System::Int32 BC6C14E3F21A82DD; // 0x78
	::System::Int32 ACD210683EC5E476; // 0x7C
	::System::Int32 AB6C6A050372EF8D; // 0x80
	::System::Boolean F96764C080BFC635; // 0x84
	::System::Byte _padding0[0x3];
	::System::Int32 B73AE8F2D030E080; // 0x88
	::System::Single B8A692046EBE1FD2; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C__CTOR_OFFSET))(this);
	}

	::System::UInt32 B2AE9D6D6F9E4230(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B2AE9D6D6F9E4230_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void B794841C63CDB611()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B794841C63CDB611_OFFSET))(this);
	}

	::System::Void F70599A2C5047E52(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FA731B9698D3DAF0, ::System::Collections::Generic::List_1<::System::UInt32>*& FB5C11761608A0CD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_F70599A2C5047E52_OFFSET))(this, FA731B9698D3DAF0, FB5C11761608A0CD);
	}

	::System::Boolean A4E5BBD8260D6E6F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_A4E5BBD8260D6E6F_OFFSET))(this);
	}

	::System::Void F59B3B9C2248B820()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_F59B3B9C2248B820_OFFSET))(this);
	}

	::System::Void BFF1E592260C89DF(::miHoYo::HYG::Audio::Config::StateStruct* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::StateStruct*))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BFF1E592260C89DF_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void B8173710E4E60751(::System::UInt32 B57E986FA72EB91A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B8173710E4E60751_OFFSET))(this, B57E986FA72EB91A);
	}

	::System::Void FAE8A100EE7C9C09()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_FAE8A100EE7C9C09_OFFSET))(this);
	}

	::System::Void B8FF0B11B9B87D96()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B8FF0B11B9B87D96_OFFSET))(this);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void B7355FBADDF2BD2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B7355FBADDF2BD2C_OFFSET))(this);
	}

	::System::Void AD959D705E937C10()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_AD959D705E937C10_OFFSET))(this);
	}

	::System::Void F1450B1C1765AC11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_F1450B1C1765AC11_OFFSET))(this);
	}

	::System::Void A006B3B43FB08A75()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_A006B3B43FB08A75_OFFSET))(this);
	}

	::System::Void A2F818E87B624C3E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_A2F818E87B624C3E_OFFSET))(this);
	}

	::System::Void FB84176C8CB81190()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_FB84176C8CB81190_OFFSET))(this);
	}

	::System::Void BFFBBCA046FDFD4B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BFFBBCA046FDFD4B_OFFSET))(this);
	}

	::System::Void E63F6279FB275669(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_E63F6279FB275669_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void B125D6695788801A(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B125D6695788801A_OFFSET))(this, A9C7618D29BF4DC0, E529A3C82D2B0608);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_B3F5649F905807A0_OFFSET))(this);
	}

	static ::System::UInt32 EF1AE7C10AC546AA()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + E11FE4011A7F337C_EF1AE7C10AC546AA_OFFSET))();
	}

	::System::Boolean AAF6F7449369C67D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_AAF6F7449369C67D_OFFSET))(this);
	}

	::System::Void AEEA28F31F5DBE73(::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig* B23B289827A42157)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_TerrainAmbienceConfig*))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_AEEA28F31F5DBE73_OFFSET))(this, B23B289827A42157);
	}

	::System::Void BC0C3FB1F09748DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_BC0C3FB1F09748DB_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean E387414F876BFA89()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E11FE4011A7F337C_E387414F876BFA89_OFFSET))(this);
	}
};
