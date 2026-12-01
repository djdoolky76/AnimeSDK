#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

#define PENLIDIHIDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEA0C0)

inline static constexpr unsigned int PENLIDIHIDP_TypeDefinitionIndex = 98558;

class PENLIDIHIDP : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::Int32 PHJKDOPALBI; // 0x24
	::NNOEKNOENGH LHCBBLIBCLL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENLIDIHIDP__CTOR_OFFSET))(this);
	}
};
