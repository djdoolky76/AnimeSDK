#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGOAEJBMFOJ.h"
#include "unitysdk/JEGFOMGPBOJ.h"

#define OJBLNNILLDN_NAGJDAGDCDI_OFFSET UNITYSDK_OFFSET(0x1957C450)
#define OJBLNNILLDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1957C460)

inline static constexpr unsigned int OJBLNNILLDN_TypeDefinitionIndex = 42321;

class OJBLNNILLDN : public ::JEGFOMGPBOJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBLNNILLDN__CTOR_OFFSET))(this);
	}

	::EGOAEJBMFOJ NAGJDAGDCDI()
	{
		return ((::EGOAEJBMFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBLNNILLDN_NAGJDAGDCDI_OFFSET))(this);
	}
};
