#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PMDOJFBOFJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18043E50)
#define PMDOJFBOFJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18044420)
#define PMDOJFBOFJO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x18044070)
#define PMDOJFBOFJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18044000)
#define PMDOJFBOFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x180442E0)

inline static constexpr unsigned int PMDOJFBOFJO_TypeDefinitionIndex = 77701;

class PMDOJFBOFJO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* LFGMCEIKKDK; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDOJFBOFJO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDOJFBOFJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMDOJFBOFJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMDOJFBOFJO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDOJFBOFJO_BNAEBGCGAEL_OFFSET))(this);
	}
};
