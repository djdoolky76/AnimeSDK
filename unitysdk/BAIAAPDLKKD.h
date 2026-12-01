#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"

#define BAIAAPDLKKD_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1CEA15D0)
#define BAIAAPDLKKD_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1CEA14A0)
#define BAIAAPDLKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA1580)

inline static constexpr unsigned int BAIAAPDLKKD_TypeDefinitionIndex = 57028;

class BAIAAPDLKKD : public ::GEJKBHDMHBN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIAAPDLKKD__CTOR_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIAAPDLKKD_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIAAPDLKKD_KHMNDICAJBP_OFFSET))(this);
	}
};
