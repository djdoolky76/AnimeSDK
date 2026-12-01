#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPDGBNDIKOG.h"
#include "unitysdk/CIGJDPHPEIB.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KKMNHJOKEFF_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x18C2FA00)
#define KKMNHJOKEFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2F9F0)

inline static constexpr unsigned int KKMNHJOKEFF_TypeDefinitionIndex = 12375;

class KKMNHJOKEFF : public ::EPDGBNDIKOG
{
public:
	::System::Void _ctor(::CIGJDPHPEIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIGJDPHPEIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KKMNHJOKEFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMNHJOKEFF_CLBGCHNECFO_OFFSET))(this);
	}
};
