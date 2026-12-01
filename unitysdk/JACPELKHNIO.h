#pragma once
#include "unitysdk/unitysdk.h"

class NKNOABFCNPI;

#define JACPELKHNIO_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x1485BF10)
#define JACPELKHNIO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1485BD50)
#define JACPELKHNIO_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x1485BF20)
#define JACPELKHNIO_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x1485BC40)
#define JACPELKHNIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1485BED0)

inline static constexpr unsigned int JACPELKHNIO_TypeDefinitionIndex = 95193;

class JACPELKHNIO
{
public:
	::NKNOABFCNPI* _ACLOFJLBIPM_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACPELKHNIO__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACPELKHNIO_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACPELKHNIO_EBKNDCDKOGD_OFFSET))(this);
	}

	::NKNOABFCNPI* CBKACONHBPC()
	{
		return ((::NKNOABFCNPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACPELKHNIO_CBKACONHBPC_OFFSET))(this);
	}

	::System::Void LFFBOKOPAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACPELKHNIO_LFFBOKOPAJL_OFFSET))(this);
	}
};
