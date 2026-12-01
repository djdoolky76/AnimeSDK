#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOOIDMIFEPN.h"
#include "unitysdk/ICMDEPJOOND.h"

class MFMJJPPCBLI;

#define FNFOLFDMCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x177F1FF0)

inline static constexpr unsigned int FNFOLFDMCDO_TypeDefinitionIndex = 9292;

class FNFOLFDMCDO : public ::EOOIDMIFEPN
{
public:
	::System::Void _ctor(::ICMDEPJOOND PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ICMDEPJOOND, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNFOLFDMCDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
