#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define EPAKAICNPFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19BA12B0)
#define EPAKAICNPFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19BA14D0)
#define EPAKAICNPFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19BA1340)
#define EPAKAICNPFC__CTOR_OFFSET UNITYSDK_OFFSET(0x19BA1430)

inline static constexpr unsigned int EPAKAICNPFC_TypeDefinitionIndex = 67365;

class EPAKAICNPFC : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAKAICNPFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAKAICNPFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EPAKAICNPFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAKAICNPFC_BNAEBGCGAEL_OFFSET))(this);
	}
};
