#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;

#define CHEDEIBIJOK_PPEJENAEHCD_IOCPLIKANFH_OFFSET UNITYSDK_OFFSET(0x12970350)
#define CHEDEIBIJOK_PPEJENAEHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12970340)

inline static constexpr unsigned int CHEDEIBIJOK_PPEJENAEHCD_TypeDefinitionIndex = 93381;

class CHEDEIBIJOK_PPEJENAEHCD : public ::System::Object
{
public:
	::System::UInt32 PCPLKGCCHKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_PPEJENAEHCD__CTOR_OFFSET))(this);
	}

	::System::Boolean IOCPLIKANFH(::KJMBDHPAJPN* KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::KJMBDHPAJPN*))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_PPEJENAEHCD_IOCPLIKANFH_OFFSET))(this, KPABMAGOHMB);
	}
};
