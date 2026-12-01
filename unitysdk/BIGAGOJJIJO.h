#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFNHNKFAADE.h"

class AHIGOAJGCNC;

#define BIGAGOJJIJO_BKJDJPKJMHF_OFFSET UNITYSDK_OFFSET(0x1FD9B6D0)
#define BIGAGOJJIJO_EOHGLCODBDB_OFFSET UNITYSDK_OFFSET(0x1FD9A280)
#define BIGAGOJJIJO_IPIGNEJGKIM_OFFSET UNITYSDK_OFFSET(0x1FD9B390)
#define BIGAGOJJIJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD9B6C0)

inline static constexpr unsigned int BIGAGOJJIJO_TypeDefinitionIndex = 99208;

class BIGAGOJJIJO : public ::CFNHNKFAADE
{
public:
	::System::Boolean IGIKOOAMKKC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGAGOJJIJO__CTOR_OFFSET))(this);
	}

	::System::Void EOHGLCODBDB(::AHIGOAJGCNC* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::AHIGOAJGCNC*))((::PBYTE)hIl2Cpp + BIGAGOJJIJO_EOHGLCODBDB_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void IPIGNEJGKIM(::AHIGOAJGCNC* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::AHIGOAJGCNC*))((::PBYTE)hIl2Cpp + BIGAGOJJIJO_IPIGNEJGKIM_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void BKJDJPKJMHF(::AHIGOAJGCNC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AHIGOAJGCNC*))((::PBYTE)hIl2Cpp + BIGAGOJJIJO_BKJDJPKJMHF_OFFSET))(this, JHCNJMPAMGC);
	}
};
