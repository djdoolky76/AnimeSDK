#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define KKBFGNJHFFO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B8537E0)
#define KKBFGNJHFFO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B853D40)
#define KKBFGNJHFFO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B853930)
#define KKBFGNJHFFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B853BB0)

inline static constexpr unsigned int KKBFGNJHFFO_TypeDefinitionIndex = 78350;

class KKBFGNJHFFO : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x28
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* GMBJOCFGICF; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFGNJHFFO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFGNJHFFO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KKBFGNJHFFO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFGNJHFFO_BNAEBGCGAEL_OFFSET))(this);
	}
};
