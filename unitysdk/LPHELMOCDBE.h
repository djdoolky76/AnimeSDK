#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLJJCOMMILN.h"
#include "unitysdk/LNIBANAFGLB.h"

class MFMJJPPCBLI;

#define LPHELMOCDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5F3E0)

inline static constexpr unsigned int LPHELMOCDBE_TypeDefinitionIndex = 12911;

class LPHELMOCDBE : public ::GLJJCOMMILN
{
public:
	::System::Void _ctor(::LNIBANAFGLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNIBANAFGLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPHELMOCDBE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
