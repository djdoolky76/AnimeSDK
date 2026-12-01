#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HIJEOKGGPFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xCFFC630)
#define HIJEOKGGPFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xCFFCA60)
#define HIJEOKGGPFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xCFFC700)
#define HIJEOKGGPFC__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFC970)

inline static constexpr unsigned int HIJEOKGGPFC_TypeDefinitionIndex = 49893;

class HIJEOKGGPFC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HFIPEBDPMHC; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJEOKGGPFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJEOKGGPFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HIJEOKGGPFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJEOKGGPFC_BNAEBGCGAEL_OFFSET))(this);
	}
};
