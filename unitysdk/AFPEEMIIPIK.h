#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MHGFHLMIJEA;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AFPEEMIIPIK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x157877E0)
#define AFPEEMIIPIK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15787BF0)
#define AFPEEMIIPIK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x157878B0)
#define AFPEEMIIPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x15787B00)

inline static constexpr unsigned int AFPEEMIIPIK_TypeDefinitionIndex = 62783;

class AFPEEMIIPIK : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::MHGFHLMIJEA*>* BOJMMGADKCI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPEEMIIPIK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPEEMIIPIK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFPEEMIIPIK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPEEMIIPIK_BNAEBGCGAEL_OFFSET))(this);
	}
};
