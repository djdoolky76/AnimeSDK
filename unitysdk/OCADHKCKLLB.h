#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OCADHKCKLLB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1502D7E0)
#define OCADHKCKLLB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1502DBF0)
#define OCADHKCKLLB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1502D8B0)
#define OCADHKCKLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1502DB00)

inline static constexpr unsigned int OCADHKCKLLB_TypeDefinitionIndex = 84894;

class OCADHKCKLLB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* KMEHJEPPGCB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCADHKCKLLB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCADHKCKLLB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OCADHKCKLLB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCADHKCKLLB_BNAEBGCGAEL_OFFSET))(this);
	}
};
