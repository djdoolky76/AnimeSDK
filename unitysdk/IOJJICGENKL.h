#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class NCADIOKJGCI;

#define IOJJICGENKL_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x14D7D580)
#define IOJJICGENKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D590)

inline static constexpr unsigned int IOJJICGENKL_TypeDefinitionIndex = 55996;

class IOJJICGENKL : public ::LLCDNGJDBDO
{
public:
	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + IOJJICGENKL__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJJICGENKL_LACFDIDHBAM_OFFSET))(this);
	}
};
