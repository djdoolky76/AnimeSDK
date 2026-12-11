#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6DD78AF4E861FFD.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/E4ABC1B07E92C5A5.h"
#include "unitysdk/EC421D0F797F46C9.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { template <typename T> class TArray2D_1; }

#define A5F70FED4E4A330D_A48D834E4E6FD8C2_OFFSET UNITYSDK_OFFSET(0xA063320)
#define A5F70FED4E4A330D_EE20AA7A2416B942_OFFSET UNITYSDK_OFFSET(0xA063480)

inline static constexpr unsigned int A5F70FED4E4A330D_TypeDefinitionIndex = 2455;

struct alignas(8) A5F70FED4E4A330D
{
	::miHoYo::HYG::Tile::TVector2Int FE1734727D7AC99A; // 0x10
	::miHoYo::HYG::Tile::TVector2Int E81661747CAF05B8; // 0x18
	::miHoYo::HYG::Tile::TArray2D_1<::B6C0E97B6B4E479B>* B4CB9340FAE33010; // 0x20
	::miHoYo::HYG::Tile::TArray2D_1<::EE6B2821D8198F38>* E6F77FE360CD5481; // 0x28
	::miHoYo::HYG::Tile::TArray2D_1<::A6DD78AF4E861FFD>* ED51A5002ED7CDA1; // 0x30
	::miHoYo::HYG::Tile::TArray2D_1<::E4ABC1B07E92C5A5>* AEAF4D8746C42A14; // 0x38
	::miHoYo::HYG::Tile::TArray2D_1<::EC421D0F797F46C9>* B33974124318C228; // 0x40

	::System::Int64 A48D834E4E6FD8C2()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F70FED4E4A330D_A48D834E4E6FD8C2_OFFSET))(this);
	}

	::System::Boolean EE20AA7A2416B942()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F70FED4E4A330D_EE20AA7A2416B942_OFFSET))(this);
	}
};
