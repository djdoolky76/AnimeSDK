#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define DOCBDMHFJEK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161DBCC0)
#define DOCBDMHFJEK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161DBF00)
#define DOCBDMHFJEK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161DBD90)
#define DOCBDMHFJEK__CTOR_OFFSET UNITYSDK_OFFSET(0x161DBE60)

inline static constexpr unsigned int DOCBDMHFJEK_TypeDefinitionIndex = 64961;

class DOCBDMHFJEK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCBDMHFJEK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCBDMHFJEK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DOCBDMHFJEK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCBDMHFJEK_BNAEBGCGAEL_OFFSET))(this);
	}
};
