#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyBlendData.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyInfo.h"
#include "unitysdk/MoleMole/HollowChessboard/RangeMask.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define LELILMCMKGN_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x15EFD6F0)
#define LELILMCMKGN_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x15EFD730)
#define LELILMCMKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFD7A0)

inline static constexpr unsigned int LELILMCMKGN_TypeDefinitionIndex = 72219;

class LELILMCMKGN : public ::System::Object
{
public:
	::System::Nullable_1<::MoleMole::HollowChessboard::ColorModifyBlendData> DGLIPGAACFD; // 0x10
	::System::Byte _padding0[0x38];
	::MoleMole::HollowChessboard::ColorModifyInfo EGFIIBFIFOE; // 0x50
	::MoleMole::HollowChessboard::RangeMask LJHMCMKADIG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LELILMCMKGN__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LELILMCMKGN_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LELILMCMKGN_IJLDHJNLHLO_OFFSET))(this);
	}
};
