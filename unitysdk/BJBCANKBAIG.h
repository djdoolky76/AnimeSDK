#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class AGLAPKDIHHE;
class LNDMHMPEIBC;

#define BJBCANKBAIG_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x21271A80)
#define BJBCANKBAIG__CTOR_OFFSET UNITYSDK_OFFSET(0x212726D0)

inline static constexpr unsigned int BJBCANKBAIG_TypeDefinitionIndex = 99119;

class BJBCANKBAIG : public ::HOCAEGOMPEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBCANKBAIG__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + BJBCANKBAIG_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}
};
