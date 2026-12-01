#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define IAHBEKDMDMB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C72DBF0)
#define IAHBEKDMDMB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C72DE80)
#define IAHBEKDMDMB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C72DCC0)
#define IAHBEKDMDMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72DDE0)

inline static constexpr unsigned int IAHBEKDMDMB_TypeDefinitionIndex = 45205;

class IAHBEKDMDMB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBEKDMDMB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBEKDMDMB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAHBEKDMDMB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBEKDMDMB_BNAEBGCGAEL_OFFSET))(this);
	}
};
