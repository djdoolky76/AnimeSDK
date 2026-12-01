#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CDHEMOACBGP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x126DF0C0)
#define CDHEMOACBGP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x126DF5C0)
#define CDHEMOACBGP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x126DF210)
#define CDHEMOACBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x126DF490)

inline static constexpr unsigned int CDHEMOACBGP_TypeDefinitionIndex = 42112;

class CDHEMOACBGP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ONFCLFDMIED; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KALIAOPIKKH; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEMOACBGP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEMOACBGP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDHEMOACBGP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEMOACBGP_BNAEBGCGAEL_OFFSET))(this);
	}
};
