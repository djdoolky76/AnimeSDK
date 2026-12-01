#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GJLPJJDBAOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C332B0)
#define GJLPJJDBAOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FC0340)
#define GJLPJJDBAOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C33390)
#define GJLPJJDBAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC0250)

inline static constexpr unsigned int GJLPJJDBAOF_TypeDefinitionIndex = 48569;

class GJLPJJDBAOF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28
	::PALBHFKANAL_1<::System::String*>* OIKJBOHGAOC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJLPJJDBAOF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJLPJJDBAOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GJLPJJDBAOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJLPJJDBAOF_BNAEBGCGAEL_OFFSET))(this);
	}
};
