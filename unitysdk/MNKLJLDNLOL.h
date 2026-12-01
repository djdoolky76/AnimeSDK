#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MNKLJLDNLOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159D6E90)
#define MNKLJLDNLOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159D7230)
#define MNKLJLDNLOL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x159D6FE0)
#define MNKLJLDNLOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159D6F70)
#define MNKLJLDNLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7140)

inline static constexpr unsigned int MNKLJLDNLOL_TypeDefinitionIndex = 88238;

class MNKLJLDNLOL : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PPPDDBIBGMO; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EAJLNDIDPBF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKLJLDNLOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKLJLDNLOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNKLJLDNLOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNKLJLDNLOL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKLJLDNLOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
