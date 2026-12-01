#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

#define PFOBKHPKFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84AE40)

inline static constexpr unsigned int PFOBKHPKFKD_TypeDefinitionIndex = 98146;

class PFOBKHPKFKD : public ::LNDMHMPEIBC
{
public:
	::System::Int32 LOGLKAEPNIM; // 0x20
	::NNOEKNOENGH LHCBBLIBCLL; // 0x24
	::System::UInt32 HJCGMCBJIIM; // 0x2C
	::System::Int32 GIFOCLMAOPI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOBKHPKFKD__CTOR_OFFSET))(this);
	}
};
