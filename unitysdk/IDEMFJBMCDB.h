#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IDEMFJBMCDB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C1FDE0)
#define IDEMFJBMCDB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C20140)
#define IDEMFJBMCDB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C1FE70)
#define IDEMFJBMCDB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C200A0)

inline static constexpr unsigned int IDEMFJBMCDB_TypeDefinitionIndex = 71052;

class IDEMFJBMCDB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEMFJBMCDB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEMFJBMCDB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IDEMFJBMCDB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEMFJBMCDB_BNAEBGCGAEL_OFFSET))(this);
	}
};
