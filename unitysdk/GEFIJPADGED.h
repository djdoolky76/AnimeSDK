#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define GEFIJPADGED_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13B85D50)
#define GEFIJPADGED_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13B861F0)
#define GEFIJPADGED_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13B85E20)
#define GEFIJPADGED__CTOR_OFFSET UNITYSDK_OFFSET(0x13B86150)

inline static constexpr unsigned int GEFIJPADGED_TypeDefinitionIndex = 91302;

class GEFIJPADGED : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFIJPADGED__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFIJPADGED_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEFIJPADGED_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFIJPADGED_BNAEBGCGAEL_OFFSET))(this);
	}
};
