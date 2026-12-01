#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBAEEINIMJD.h"
#include "unitysdk/HPECAADEONF.h"

class MFMJJPPCBLI;

#define CMHLCLENHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1528E4D0)

inline static constexpr unsigned int CMHLCLENHFA_TypeDefinitionIndex = 10113;

class CMHLCLENHFA : public ::OBAEEINIMJD
{
public:
	::System::Void _ctor(::HPECAADEONF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPECAADEONF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CMHLCLENHFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
