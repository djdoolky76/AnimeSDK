#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKDJMJCIPME.h"
#include "unitysdk/PAKCOMKMNAD.h"

class MFMJJPPCBLI;

#define MJDMGNJMNNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5340F0)

inline static constexpr unsigned int MJDMGNJMNNH_TypeDefinitionIndex = 14950;

class MJDMGNJMNNH : public ::HKDJMJCIPME
{
public:
	::System::Void _ctor(::PAKCOMKMNAD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAKCOMKMNAD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MJDMGNJMNNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
