#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLLLMOHDPKC.h"
#include "unitysdk/LNDMHMPEIBC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGHHBCENBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20806350)

inline static constexpr unsigned int BGHHBCENBKJ_TypeDefinitionIndex = 98585;

class BGHHBCENBKJ : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::BLLLMOHDPKC>* PNDNLMJMHAB; // 0x20
	::System::UInt32 HJCGMCBJIIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHHBCENBKJ__CTOR_OFFSET))(this);
	}
};
