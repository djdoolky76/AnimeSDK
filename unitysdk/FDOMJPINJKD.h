#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGOAEJBMFOJ.h"
#include "unitysdk/JEGFOMGPBOJ.h"

#define FDOMJPINJKD_NAGJDAGDCDI_OFFSET UNITYSDK_OFFSET(0x1348AE60)
#define FDOMJPINJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1348AE70)

inline static constexpr unsigned int FDOMJPINJKD_TypeDefinitionIndex = 49277;

class FDOMJPINJKD : public ::JEGFOMGPBOJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMJPINJKD__CTOR_OFFSET))(this);
	}

	::EGOAEJBMFOJ NAGJDAGDCDI()
	{
		return ((::EGOAEJBMFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMJPINJKD_NAGJDAGDCDI_OFFSET))(this);
	}
};
