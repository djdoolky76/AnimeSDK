#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFHBOIGFJDC.h"
#include "unitysdk/KMNNIOHEFBL.h"

class JAMEKFBFHLD;
class MFMJJPPCBLI;
namespace System { class String; }

#define PHDFFEBFKKH_IAIHKAOFHOF_OFFSET UNITYSDK_OFFSET(0x1E7C76E0)
#define PHDFFEBFKKH_MFIIAILGEEP_OFFSET UNITYSDK_OFFSET(0x1E7C7C70)
#define PHDFFEBFKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C76C0)

inline static constexpr unsigned int PHDFFEBFKKH_TypeDefinitionIndex = 10678;

class PHDFFEBFKKH : public ::LFHBOIGFJDC
{
public:
	::System::Void _ctor(::KMNNIOHEFBL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMNNIOHEFBL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHDFFEBFKKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::JAMEKFBFHLD* IAIHKAOFHOF()
	{
		return ((::JAMEKFBFHLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDFFEBFKKH_IAIHKAOFHOF_OFFSET))(this);
	}

	::System::String* MFIIAILGEEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDFFEBFKKH_MFIIAILGEEP_OFFSET))(this);
	}
};
