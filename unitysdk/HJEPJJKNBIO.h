#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define HJEPJJKNBIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BF5A80)
#define HJEPJJKNBIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BF6170)
#define HJEPJJKNBIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15BF5C30)
#define HJEPJJKNBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF6030)

inline static constexpr unsigned int HJEPJJKNBIO_TypeDefinitionIndex = 53190;

class HJEPJJKNBIO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEPJJKNBIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEPJJKNBIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HJEPJJKNBIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJEPJJKNBIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
