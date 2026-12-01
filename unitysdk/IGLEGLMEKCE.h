#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IGLEGLMEKCE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C52060)
#define IGLEGLMEKCE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C52640)
#define IGLEGLMEKCE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C52260)
#define IGLEGLMEKCE__CTOR_OFFSET UNITYSDK_OFFSET(0x15C524C0)

inline static constexpr unsigned int IGLEGLMEKCE_TypeDefinitionIndex = 69914;

class IGLEGLMEKCE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* MBJCNHDNOCO; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::PALBHFKANAL_1<::System::Single>* HFHDJBBMPMH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLEGLMEKCE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLEGLMEKCE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGLEGLMEKCE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLEGLMEKCE_BNAEBGCGAEL_OFFSET))(this);
	}
};
