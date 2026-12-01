#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define OEGCODHHNEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15032CC0)
#define OEGCODHHNEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15032FB0)
#define OEGCODHHNEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15032D90)
#define OEGCODHHNEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15032F10)

inline static constexpr unsigned int OEGCODHHNEF_TypeDefinitionIndex = 75732;

class OEGCODHHNEF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGCODHHNEF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGCODHHNEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OEGCODHHNEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGCODHHNEF_BNAEBGCGAEL_OFFSET))(this);
	}
};
