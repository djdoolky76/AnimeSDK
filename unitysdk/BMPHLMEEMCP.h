#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BMPHLMEEMCP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B56EC00)
#define BMPHLMEEMCP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B56F250)
#define BMPHLMEEMCP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B56EDB0)
#define BMPHLMEEMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B56F110)

inline static constexpr unsigned int BMPHLMEEMCP_TypeDefinitionIndex = 41297;

class BMPHLMEEMCP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x20
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPHLMEEMCP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPHLMEEMCP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BMPHLMEEMCP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPHLMEEMCP_BNAEBGCGAEL_OFFSET))(this);
	}
};
