#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define DOMGFMPECDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1554CC50)
#define DOMGFMPECDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1554D160)
#define DOMGFMPECDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1554CE00)
#define DOMGFMPECDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1554CFD0)

inline static constexpr unsigned int DOMGFMPECDP_TypeDefinitionIndex = 94380;

class DOMGFMPECDP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::PALBHFKANAL_1<::System::Single>* HFHDJBBMPMH; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMGFMPECDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMGFMPECDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DOMGFMPECDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMGFMPECDP_BNAEBGCGAEL_OFFSET))(this);
	}
};
