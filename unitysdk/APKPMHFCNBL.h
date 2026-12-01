#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define APKPMHFCNBL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18DB5AD0)
#define APKPMHFCNBL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18DB5FB0)
#define APKPMHFCNBL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18DB5BB0)
#define APKPMHFCNBL__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB5EC0)

inline static constexpr unsigned int APKPMHFCNBL_TypeDefinitionIndex = 60849;

class APKPMHFCNBL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::String*>* JBMCJPEEJFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKPMHFCNBL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKPMHFCNBL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APKPMHFCNBL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKPMHFCNBL_BNAEBGCGAEL_OFFSET))(this);
	}
};
