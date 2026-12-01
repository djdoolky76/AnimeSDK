#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HACEABHMLJD;
class MBEPEBFDHGC;

#define HACEABHMLJD_INFDNKMIOHF_KJEJHOCDHEB_OFFSET UNITYSDK_OFFSET(0x15FDF8F0)
#define HACEABHMLJD_INFDNKMIOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDF8E0)

inline static constexpr unsigned int HACEABHMLJD_INFDNKMIOHF_TypeDefinitionIndex = 63575;

class HACEABHMLJD_INFDNKMIOHF : public ::System::Object
{
public:
	::HACEABHMLJD* FNBOEMNMCMG; // 0x10
	::MBEPEBFDHGC* BCEPDKEODDN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACEABHMLJD_INFDNKMIOHF__CTOR_OFFSET))(this);
	}

	::System::Void KJEJHOCDHEB(::System::Int32 DMILCOEDKMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HACEABHMLJD_INFDNKMIOHF_KJEJHOCDHEB_OFFSET))(this, DMILCOEDKMK);
	}
};
