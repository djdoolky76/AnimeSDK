#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGOAEJBMFOJ.h"
#include "unitysdk/JEGFOMGPBOJ.h"

#define AADKIBLKMHA_NAGJDAGDCDI_OFFSET UNITYSDK_OFFSET(0x14473110)
#define AADKIBLKMHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14473120)

inline static constexpr unsigned int AADKIBLKMHA_TypeDefinitionIndex = 72069;

class AADKIBLKMHA : public ::JEGFOMGPBOJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADKIBLKMHA__CTOR_OFFSET))(this);
	}

	::EGOAEJBMFOJ NAGJDAGDCDI()
	{
		return ((::EGOAEJBMFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + AADKIBLKMHA_NAGJDAGDCDI_OFFSET))(this);
	}
};
