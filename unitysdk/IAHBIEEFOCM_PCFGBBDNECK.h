#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define IAHBIEEFOCM_PCFGBBDNECK_JFCENIJDNHM_OFFSET UNITYSDK_OFFSET(0x165814A0)
#define IAHBIEEFOCM_PCFGBBDNECK__CTOR_OFFSET UNITYSDK_OFFSET(0x16581490)

inline static constexpr unsigned int IAHBIEEFOCM_PCFGBBDNECK_TypeDefinitionIndex = 68936;

class IAHBIEEFOCM_PCFGBBDNECK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_PCFGBBDNECK__CTOR_OFFSET))(this);
	}

	::System::Void JFCENIJDNHM(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_PCFGBBDNECK_JFCENIJDNHM_OFFSET))(this, BCEPDKEODDN);
	}
};
