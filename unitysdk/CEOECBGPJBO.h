#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define CEOECBGPJBO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18371C00)
#define CEOECBGPJBO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18372160)
#define CEOECBGPJBO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18371E00)
#define CEOECBGPJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x18371F90)

inline static constexpr unsigned int CEOECBGPJBO_TypeDefinitionIndex = 55493;

class CEOECBGPJBO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* LAKHCAOGBPM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* DJOJKAINGEM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::NAKBMNEBOEM* FBGHFKOFOGJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOECBGPJBO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOECBGPJBO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CEOECBGPJBO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOECBGPJBO_BNAEBGCGAEL_OFFSET))(this);
	}
};
