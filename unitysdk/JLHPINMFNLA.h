#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDBIOHJKFHI.h"
#include "unitysdk/JLEENHBILMK.h"

class MFMJJPPCBLI;

#define JLHPINMFNLA_EMJAHMOAKBH_OFFSET UNITYSDK_OFFSET(0x1ECC3CB0)
#define JLHPINMFNLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC3CA0)

inline static constexpr unsigned int JLHPINMFNLA_TypeDefinitionIndex = 97472;

class JLHPINMFNLA : public ::GDBIOHJKFHI
{
public:
	::System::Void _ctor(::JLEENHBILMK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLEENHBILMK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLHPINMFNLA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean EMJAHMOAKBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHPINMFNLA_EMJAHMOAKBH_OFFSET))(this);
	}
};
