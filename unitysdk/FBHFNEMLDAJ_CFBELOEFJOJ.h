#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_CFBELOEFJOJ_NNNBFIOFADL_OFFSET UNITYSDK_OFFSET(0x19BB1E90)
#define FBHFNEMLDAJ_CFBELOEFJOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1E80)

inline static constexpr unsigned int FBHFNEMLDAJ_CFBELOEFJOJ_TypeDefinitionIndex = 94079;

class FBHFNEMLDAJ_CFBELOEFJOJ : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CFBELOEFJOJ__CTOR_OFFSET))(this);
	}

	::System::Void NNNBFIOFADL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CFBELOEFJOJ_NNNBFIOFADL_OFFSET))(this, BCEPDKEODDN);
	}
};
