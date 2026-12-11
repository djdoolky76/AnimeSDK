#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A115182A61BEF0FE.h"
#include "unitysdk/A576304D9FB56459.h"
#include "unitysdk/AEF1D6F70EC88184.h"
#include "unitysdk/AFA2C53755E7BB04.h"
#include "unitysdk/B3459EF42B8F719F.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F33028C2EE9E1A8D__CTOR_OFFSET UNITYSDK_OFFSET(0x8D216F0)

inline static constexpr unsigned int F33028C2EE9E1A8D_TypeDefinitionIndex = 21032;

class F33028C2EE9E1A8D : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A115182A61BEF0FE>* E1D690B86913CB58; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A576304D9FB56459>* A43F7D5A5E471AA6; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B3459EF42B8F719F>* F969D7B2955621FC; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::AFA2C53755E7BB04>* B8C67FE0090FA50E; // 0x28
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::AEF1D6F70EC88184>* B3B7B24E88248453; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F33028C2EE9E1A8D__CTOR_OFFSET))(this);
	}
};
