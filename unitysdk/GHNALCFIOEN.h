#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class AGLAPKDIHHE;
class LNDMHMPEIBC;

#define GHNALCFIOEN_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x20E39C20)
#define GHNALCFIOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x20E39D30)

inline static constexpr unsigned int GHNALCFIOEN_TypeDefinitionIndex = 98986;

class GHNALCFIOEN : public ::HOCAEGOMPEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNALCFIOEN__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + GHNALCFIOEN_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}
};
