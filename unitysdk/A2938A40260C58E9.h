#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6DD78AF4E861FFD.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/E4ABC1B07E92C5A5.h"
#include "unitysdk/EC421D0F797F46C9.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { template <typename T> class TArray2D_1; }

#define A2938A40260C58E9_A7C15832F3AE363C_OFFSET UNITYSDK_OFFSET(0xAC18D30)
#define A2938A40260C58E9_E58AB8BA80555CD8_OFFSET UNITYSDK_OFFSET(0xAC18D50)
#define A2938A40260C58E9__CTOR_OFFSET UNITYSDK_OFFSET(0xAC18D20)

inline static constexpr unsigned int A2938A40260C58E9_TypeDefinitionIndex = 4539;

class A2938A40260C58E9 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt16>* F2EE6D8BF51BCE1A; // 0x10
	::miHoYo::HYG::Tile::TArray2D_1<::B6C0E97B6B4E479B>* B4CB9340FAE33010; // 0x18
	::miHoYo::HYG::Tile::TArray2D_1<::EE6B2821D8198F38>* E6F77FE360CD5481; // 0x20
	::System::Collections::Generic::List_1<::System::UInt16>* A299FB67764CB8BE; // 0x28
	::System::Collections::Generic::List_1<::System::Byte>* B62D61C8BA5779B7; // 0x30
	::miHoYo::HYG::Tile::TArray2D_1<::E4ABC1B07E92C5A5>* AEAF4D8746C42A14; // 0x38
	::miHoYo::HYG::Tile::TArray2D_1<::EC421D0F797F46C9>* B33974124318C228; // 0x40
	::miHoYo::HYG::Tile::TArray2D_1<::A6DD78AF4E861FFD>* ED51A5002ED7CDA1; // 0x48
	::System::Collections::Generic::List_1<::System::UInt16>* EF764382BCE3944E; // 0x50
	::System::Collections::Generic::List_1<::System::UInt16>* FA36E1AA5B97B0EB; // 0x58
	::miHoYo::HYG::Tile::TVector2Int E7928706C1909D97; // 0x60
	::System::Boolean BD27F3BB5171CACE; // 0x68
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Tile::TVector2Int E08F539F67686F97; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2938A40260C58E9__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int A7C15832F3AE363C()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A2938A40260C58E9_A7C15832F3AE363C_OFFSET))(this);
	}

	::miHoYo::HYG::Tile::TVector2Int E58AB8BA80555CD8()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A2938A40260C58E9_E58AB8BA80555CD8_OFFSET))(this);
	}
};
