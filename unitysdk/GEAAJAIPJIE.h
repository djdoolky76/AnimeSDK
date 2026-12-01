#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define GEAAJAIPJIE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A06430)
#define GEAAJAIPJIE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A06640)
#define GEAAJAIPJIE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A06500)
#define GEAAJAIPJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A065A0)

inline static constexpr unsigned int GEAAJAIPJIE_TypeDefinitionIndex = 46464;

class GEAAJAIPJIE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAAJAIPJIE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAAJAIPJIE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEAAJAIPJIE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAAJAIPJIE_BNAEBGCGAEL_OFFSET))(this);
	}
};
