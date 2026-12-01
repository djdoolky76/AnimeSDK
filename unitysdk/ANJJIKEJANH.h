#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPPPOHIJGAC.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define ANJJIKEJANH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x137116E0)
#define ANJJIKEJANH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137118F0)
#define ANJJIKEJANH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13711830)
#define ANJJIKEJANH__CTOR_OFFSET UNITYSDK_OFFSET(0x13711880)

inline static constexpr unsigned int ANJJIKEJANH_TypeDefinitionIndex = 85391;

class ANJJIKEJANH : public ::EPPPOHIJGAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJIKEJANH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJIKEJANH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ANJJIKEJANH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJIKEJANH_BNAEBGCGAEL_OFFSET))(this);
	}
};
