#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class NCADIOKJGCI;

#define LKMNEHHENCI_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x15A2EBE0)
#define LKMNEHHENCI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A2EBF0)

inline static constexpr unsigned int LKMNEHHENCI_TypeDefinitionIndex = 89908;

class LKMNEHHENCI : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + LKMNEHHENCI__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMNEHHENCI_LACFDIDHBAM_OFFSET))(this);
	}
};
