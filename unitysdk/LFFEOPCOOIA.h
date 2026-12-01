#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LFFEOPCOOIA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180DA670)
#define LFFEOPCOOIA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x180DAA40)
#define LFFEOPCOOIA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x180DA750)
#define LFFEOPCOOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x180DA950)

inline static constexpr unsigned int LFFEOPCOOIA_TypeDefinitionIndex = 46794;

class LFFEOPCOOIA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* CKLOBOCKBCA; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DAHMLNJHGMB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEOPCOOIA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEOPCOOIA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LFFEOPCOOIA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFEOPCOOIA_BNAEBGCGAEL_OFFSET))(this);
	}
};
