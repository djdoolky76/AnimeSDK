#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyBlendData.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyInfo.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define GMALLOMGFCH_DHMCDOKBABF__CTOR_OFFSET UNITYSDK_OFFSET(0x17896630)

inline static constexpr unsigned int GMALLOMGFCH_DHMCDOKBABF_TypeDefinitionIndex = 94195;

class GMALLOMGFCH_DHMCDOKBABF : public ::System::Object
{
public:
	::System::Nullable_1<::MoleMole::HollowChessboard::ColorModifyBlendData> DGLIPGAACFD; // 0x10
	::System::Byte _padding0[0x38];
	::MoleMole::HollowChessboard::ColorModifyInfo EGFIIBFIFOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMALLOMGFCH_DHMCDOKBABF__CTOR_OFFSET))(this);
	}
};
