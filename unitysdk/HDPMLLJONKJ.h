#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HDPMLLJONKJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FF35A0)
#define HDPMLLJONKJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FF3A60)
#define HDPMLLJONKJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FF35F0)
#define HDPMLLJONKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FF3A50)

inline static constexpr unsigned int HDPMLLJONKJ_TypeDefinitionIndex = 51698;

class HDPMLLJONKJ : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
