#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JMKFKGDLCEI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1788A350)
#define JMKFKGDLCEI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1788ABE0)
#define JMKFKGDLCEI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1788A500)
#define JMKFKGDLCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1788AAA0)

inline static constexpr unsigned int JMKFKGDLCEI_TypeDefinitionIndex = 95238;

class JMKFKGDLCEI : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKFKGDLCEI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKFKGDLCEI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JMKFKGDLCEI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKFKGDLCEI_BNAEBGCGAEL_OFFSET))(this);
	}
};
