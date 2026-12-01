#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class AGLAPKDIHHE;
class LNDMHMPEIBC;

#define JHIHNAMHCKK_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x202CEDE0)
#define JHIHNAMHCKK__CTOR_OFFSET UNITYSDK_OFFSET(0x202CF060)

inline static constexpr unsigned int JHIHNAMHCKK_TypeDefinitionIndex = 100561;

class JHIHNAMHCKK : public ::HOCAEGOMPEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIHNAMHCKK__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + JHIHNAMHCKK_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}
};
