#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define HKLGMDKJBJG_BBIKAFNCGNI_LDAHDCBHALI_OFFSET UNITYSDK_OFFSET(0x18A01220)
#define HKLGMDKJBJG_BBIKAFNCGNI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A01210)

inline static constexpr unsigned int HKLGMDKJBJG_BBIKAFNCGNI_TypeDefinitionIndex = 90805;

class HKLGMDKJBJG_BBIKAFNCGNI : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_BBIKAFNCGNI__CTOR_OFFSET))(this);
	}

	::System::Void LDAHDCBHALI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_BBIKAFNCGNI_LDAHDCBHALI_OFFSET))(this, BCEPDKEODDN);
	}
};
