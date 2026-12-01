#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define IHBCPNOIHOH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C753C70)
#define IHBCPNOIHOH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C754200)
#define IHBCPNOIHOH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C753E70)
#define IHBCPNOIHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C753FF0)

inline static constexpr unsigned int IHBCPNOIHOH_TypeDefinitionIndex = 82368;

class IHBCPNOIHOH : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Int32>* JJOFADEGJEB; // 0x28
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCPNOIHOH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCPNOIHOH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IHBCPNOIHOH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCPNOIHOH_BNAEBGCGAEL_OFFSET))(this);
	}
};
