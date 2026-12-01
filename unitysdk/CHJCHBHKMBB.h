#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKMDFOCBCNC.h"
#include "unitysdk/JBIGGGANIJC.h"

class MFMJJPPCBLI;

#define CHJCHBHKMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19026A00)

inline static constexpr unsigned int CHJCHBHKMBB_TypeDefinitionIndex = 10270;

class CHJCHBHKMBB : public ::MKMDFOCBCNC
{
public:
	::System::Void _ctor(::JBIGGGANIJC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBIGGGANIJC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHJCHBHKMBB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
