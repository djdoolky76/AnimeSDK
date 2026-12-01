#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEBJOBEJPFM;
class KHMGGHPKDDG;

#define BODGBINEOCI_GOCDJHIHDFH_OFFSET UNITYSDK_OFFSET(0x2150EA90)
#define BODGBINEOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x2150EA80)

inline static constexpr unsigned int BODGBINEOCI_TypeDefinitionIndex = 29118;

class BODGBINEOCI : public ::System::Object
{
public:
	::EEBJOBEJPFM* ALKOINMBPKA; // 0x10
	::KHMGGHPKDDG* PNNBIDPOCIG; // 0x18

	::System::Void _ctor(::EEBJOBEJPFM* ALKOINMBPKA)
	{
		return ((::System::Void(*)(::PVOID, ::EEBJOBEJPFM*))((::PBYTE)hIl2Cpp + BODGBINEOCI__CTOR_OFFSET))(this, ALKOINMBPKA);
	}

	::KHMGGHPKDDG* GOCDJHIHDFH()
	{
		return ((::KHMGGHPKDDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BODGBINEOCI_GOCDJHIHDFH_OFFSET))(this);
	}
};
