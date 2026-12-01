#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"
#include "unitysdk/NNOEKNOENGH.h"

#define IBJOPIMEKPH_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x2102FE50)
#define IBJOPIMEKPH_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x2102FE40)
#define IBJOPIMEKPH__CTOR_OFFSET UNITYSDK_OFFSET(0x2102FEA0)

inline static constexpr unsigned int IBJOPIMEKPH_TypeDefinitionIndex = 29989;

class IBJOPIMEKPH : public ::NDOHIEKMDIB
{
public:
	::System::Single KNCHBANGCGA; // 0x10
	::System::Single HJJFNIJOBKB; // 0x14
	::NNOEKNOENGH GGHMDFDFIFA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJOPIMEKPH__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJOPIMEKPH_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJOPIMEKPH_CDBEGFAGFMK_OFFSET))(this);
	}
};
