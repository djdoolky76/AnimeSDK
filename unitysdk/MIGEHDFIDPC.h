#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class LJJDNNDBJAB;
class NCADIOKJGCI;

#define MIGEHDFIDPC_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x14DEE7A0)
#define MIGEHDFIDPC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEE7B0)

inline static constexpr unsigned int MIGEHDFIDPC_TypeDefinitionIndex = 69397;

class MIGEHDFIDPC : public ::LLCDNGJDBDO
{
public:
	::LJJDNNDBJAB* DGKPKKLMJKI; // 0x70

	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + MIGEHDFIDPC__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGEHDFIDPC_LACFDIDHBAM_OFFSET))(this);
	}
};
