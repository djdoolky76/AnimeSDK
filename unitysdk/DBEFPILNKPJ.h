#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHKABINMONP.h"
#include "unitysdk/KIDMGLEPDKJ.h"

class MFMJJPPCBLI;

#define DBEFPILNKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1902D750)

inline static constexpr unsigned int DBEFPILNKPJ_TypeDefinitionIndex = 9510;

class DBEFPILNKPJ : public ::DHKABINMONP
{
public:
	::System::Void _ctor(::KIDMGLEPDKJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KIDMGLEPDKJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBEFPILNKPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
