#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JHNFIMNJAJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C3C1B60)
#define JHNFIMNJAJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C3C20A0)
#define JHNFIMNJAJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C3C1CB0)
#define JHNFIMNJAJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C1F10)

inline static constexpr unsigned int JHNFIMNJAJL_TypeDefinitionIndex = 53411;

class JHNFIMNJAJL : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNFIMNJAJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNFIMNJAJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHNFIMNJAJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNFIMNJAJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
