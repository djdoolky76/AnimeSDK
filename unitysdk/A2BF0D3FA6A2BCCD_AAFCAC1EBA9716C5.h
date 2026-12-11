#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_A05E23D43EB01FDC_OFFSET UNITYSDK_OFFSET(0xA6D65A0)
#define A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_A80164B10416BA54_OFFSET UNITYSDK_OFFSET(0xA6D64A0)
#define A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA6D5FB0)
#define A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_FE02DEF20173BC20_OFFSET UNITYSDK_OFFSET(0xA6D63F0)
#define A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D5ED0)

inline static constexpr unsigned int A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_TypeDefinitionIndex = 25717;

struct alignas(8) A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5
{
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* EB81C52B508601CA; // 0x10
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* FAD026A7D071036A; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* EFFD535B3E92EB39; // 0x20

	::System::Void _ctor(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F4BEECDD0B0D5451)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5__CTOR_OFFSET))(this, F4BEECDD0B0D5451);
	}

	::System::Boolean FE02DEF20173BC20(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_FE02DEF20173BC20_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Boolean A80164B10416BA54(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_A80164B10416BA54_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void A05E23D43EB01FDC(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_A05E23D43EB01FDC_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAFCAC1EBA9716C5_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
