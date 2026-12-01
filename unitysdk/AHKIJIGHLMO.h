#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AHKIJIGHLMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15789400)
#define AHKIJIGHLMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15789720)
#define AHKIJIGHLMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x157894E0)
#define AHKIJIGHLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15789610)

inline static constexpr unsigned int AHKIJIGHLMO_TypeDefinitionIndex = 79721;

class AHKIJIGHLMO : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* AEKFOKHJFPM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* EINCGPLOCCH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKIJIGHLMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKIJIGHLMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHKIJIGHLMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKIJIGHLMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
