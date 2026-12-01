#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define CLAEMAFFDAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142CD4A0)
#define CLAEMAFFDAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142CDA40)
#define CLAEMAFFDAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142CD650)
#define CLAEMAFFDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x142CD8A0)

inline static constexpr unsigned int CLAEMAFFDAE_TypeDefinitionIndex = 96885;

class CLAEMAFFDAE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* LPKKKADJKEG; // 0x18
	::KLEAOGNADDK* BFANMLBOGJM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLAEMAFFDAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLAEMAFFDAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CLAEMAFFDAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLAEMAFFDAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
