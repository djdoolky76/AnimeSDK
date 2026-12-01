#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMLECBCCCHJ.h"
#include "unitysdk/ODMACLAJOAD.h"

class MFMJJPPCBLI;

#define ENFCHMFLPFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17B09AF0)

inline static constexpr unsigned int ENFCHMFLPFJ_TypeDefinitionIndex = 9714;

class ENFCHMFLPFJ : public ::DMLECBCCCHJ
{
public:
	::System::Void _ctor(::ODMACLAJOAD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ODMACLAJOAD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENFCHMFLPFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
