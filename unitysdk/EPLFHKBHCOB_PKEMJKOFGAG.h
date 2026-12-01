#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define EPLFHKBHCOB_PKEMJKOFGAG__CTOR_OFFSET UNITYSDK_OFFSET(0x154DFBB0)

inline static constexpr unsigned int EPLFHKBHCOB_PKEMJKOFGAG_TypeDefinitionIndex = 51461;

class EPLFHKBHCOB_PKEMJKOFGAG : public ::System::Object
{
public:
	::System::Nullable_1<::System::Decimal> NAMHPFKNCGP; // 0x10
	::System::Byte _padding0[0xC];
	::System::Decimal HENBNPPJIMA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_PKEMJKOFGAG__CTOR_OFFSET))(this);
	}
};
