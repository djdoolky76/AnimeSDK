#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class NCADIOKJGCI;

#define HDCGNLPEIIH_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x17E3D660)
#define HDCGNLPEIIH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E3D670)

inline static constexpr unsigned int HDCGNLPEIIH_TypeDefinitionIndex = 56077;

class HDCGNLPEIIH : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + HDCGNLPEIIH__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCGNLPEIIH_LACFDIDHBAM_OFFSET))(this);
	}
};
