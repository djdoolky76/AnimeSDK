#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBGBBECMGGA.h"

namespace System { class Action; }

#define BDKPDGPLGON_GLKJDPEAEHM_OFFSET UNITYSDK_OFFSET(0x13FEB8C0)
#define BDKPDGPLGON__CTOR_OFFSET UNITYSDK_OFFSET(0x13FEB8B0)

inline static constexpr unsigned int BDKPDGPLGON_TypeDefinitionIndex = 68715;

class BDKPDGPLGON : public ::BBGBBECMGGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKPDGPLGON__CTOR_OFFSET))(this);
	}

	::System::Void GLKJDPEAEHM(::System::Single LNACKEELBPK, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + BDKPDGPLGON_GLKJDPEAEHM_OFFSET))(this, LNACKEELBPK, FBOBPCBMJCP);
	}
};
