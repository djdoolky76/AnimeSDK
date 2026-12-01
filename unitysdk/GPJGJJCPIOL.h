#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define GPJGJJCPIOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13BB0580)
#define GPJGJJCPIOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13BB08E0)
#define GPJGJJCPIOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13BB06C0)
#define GPJGJJCPIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB07E0)

inline static constexpr unsigned int GPJGJJCPIOL_TypeDefinitionIndex = 61580;

class GPJGJJCPIOL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* FLHPHPALBKD; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJGJJCPIOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJGJJCPIOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPJGJJCPIOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJGJJCPIOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
