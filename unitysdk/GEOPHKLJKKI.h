#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define GEOPHKLJKKI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C0F910)
#define GEOPHKLJKKI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C0FD40)
#define GEOPHKLJKKI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C0F9A0)
#define GEOPHKLJKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13C0FCA0)

inline static constexpr unsigned int GEOPHKLJKKI_TypeDefinitionIndex = 45820;

class GEOPHKLJKKI : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* HGEACCFFIIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOPHKLJKKI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOPHKLJKKI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEOPHKLJKKI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOPHKLJKKI_BNAEBGCGAEL_OFFSET))(this);
	}
};
