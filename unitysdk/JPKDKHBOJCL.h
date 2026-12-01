#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class AGLAPKDIHHE;
class LNDMHMPEIBC;

#define JPKDKHBOJCL_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x214F9C20)
#define JPKDKHBOJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x214F9DA0)

inline static constexpr unsigned int JPKDKHBOJCL_TypeDefinitionIndex = 100517;

class JPKDKHBOJCL : public ::HOCAEGOMPEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKDKHBOJCL__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + JPKDKHBOJCL_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}
};
