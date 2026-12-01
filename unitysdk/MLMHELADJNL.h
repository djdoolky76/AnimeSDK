#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"

#define MLMHELADJNL_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x1E0B80E0)
#define MLMHELADJNL_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x1E0B80D0)
#define MLMHELADJNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B8130)

inline static constexpr unsigned int MLMHELADJNL_TypeDefinitionIndex = 29873;

class MLMHELADJNL : public ::NDOHIEKMDIB
{
public:
	::System::Single INPFJCMPJBE; // 0x10
	::System::Single IODFPACCMFC; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMHELADJNL__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMHELADJNL_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMHELADJNL_CDBEGFAGFMK_OFFSET))(this);
	}
};
