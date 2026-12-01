#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"

#define BBDMFLIDOMN_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x20AE02E0)
#define BBDMFLIDOMN_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x20AE02D0)
#define BBDMFLIDOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE03C0)

inline static constexpr unsigned int BBDMFLIDOMN_TypeDefinitionIndex = 29728;

class BBDMFLIDOMN : public ::NDOHIEKMDIB
{
public:
	::System::Single DGGKLEBDNPD; // 0x10
	::System::Single KNCHBANGCGA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDMFLIDOMN__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDMFLIDOMN_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDMFLIDOMN_CDBEGFAGFMK_OFFSET))(this);
	}
};
