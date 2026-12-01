#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NFGCACCGMDM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10D77330)
#define NFGCACCGMDM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10D777C0)
#define NFGCACCGMDM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10D77480)
#define NFGCACCGMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D77690)

inline static constexpr unsigned int NFGCACCGMDM_TypeDefinitionIndex = 67376;

class NFGCACCGMDM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* MEKGFDNLOKC; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* IDCEINHOEAK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGCACCGMDM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGCACCGMDM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFGCACCGMDM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGCACCGMDM_BNAEBGCGAEL_OFFSET))(this);
	}
};
