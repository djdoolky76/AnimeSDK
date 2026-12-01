#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define MNLNFINDODI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1084B2A0)
#define MNLNFINDODI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1084B840)
#define MNLNFINDODI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1084B3E0)
#define MNLNFINDODI__CTOR_OFFSET UNITYSDK_OFFSET(0x1084B740)

inline static constexpr unsigned int MNLNFINDODI_TypeDefinitionIndex = 54964;

class MNLNFINDODI : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* DFJDJGPKCHB; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLNFINDODI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLNFINDODI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNLNFINDODI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLNFINDODI_BNAEBGCGAEL_OFFSET))(this);
	}
};
