#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AAAGCNFMIEO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18D74450)
#define AAAGCNFMIEO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18D748A0)
#define AAAGCNFMIEO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18D74600)
#define AAAGCNFMIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D74760)

inline static constexpr unsigned int AAAGCNFMIEO_TypeDefinitionIndex = 73924;

class AAAGCNFMIEO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* IDNGBENLNPA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGCNFMIEO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGCNFMIEO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAAGCNFMIEO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGCNFMIEO_BNAEBGCGAEL_OFFSET))(this);
	}
};
