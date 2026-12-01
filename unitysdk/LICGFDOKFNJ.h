#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCAEGOMPEF.h"

class AGLAPKDIHHE;
class LNDMHMPEIBC;

#define LICGFDOKFNJ_BFGBIOEGNFA_OFFSET UNITYSDK_OFFSET(0x20FD6320)
#define LICGFDOKFNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20FD6450)

inline static constexpr unsigned int LICGFDOKFNJ_TypeDefinitionIndex = 100670;

class LICGFDOKFNJ : public ::HOCAEGOMPEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LICGFDOKFNJ__CTOR_OFFSET))(this);
	}

	::System::Void BFGBIOEGNFA(::AGLAPKDIHHE* OJPIHHCBGEA, ::AGLAPKDIHHE* IHEOKKINOOE, ::LNDMHMPEIBC* OFEELLAKHGG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*, ::AGLAPKDIHHE*, ::LNDMHMPEIBC*))((::PBYTE)hIl2Cpp + LICGFDOKFNJ_BFGBIOEGNFA_OFFSET))(this, OJPIHHCBGEA, IHEOKKINOOE, OFEELLAKHGG);
	}
};
