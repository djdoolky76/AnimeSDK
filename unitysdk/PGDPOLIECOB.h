#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define PGDPOLIECOB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CACE370)
#define PGDPOLIECOB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CACE4F0)
#define PGDPOLIECOB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CACE400)
#define PGDPOLIECOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACE450)

inline static constexpr unsigned int PGDPOLIECOB_TypeDefinitionIndex = 45960;

class PGDPOLIECOB : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* LFHMGFIANPJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPOLIECOB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPOLIECOB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGDPOLIECOB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDPOLIECOB_BNAEBGCGAEL_OFFSET))(this);
	}
};
