#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MAKNFPEPOJD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x131E1820)
#define MAKNFPEPOJD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x131E1BF0)
#define MAKNFPEPOJD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x131E18F0)
#define MAKNFPEPOJD__CTOR_OFFSET UNITYSDK_OFFSET(0x131E1B00)

inline static constexpr unsigned int MAKNFPEPOJD_TypeDefinitionIndex = 95717;

class MAKNFPEPOJD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKNFPEPOJD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKNFPEPOJD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MAKNFPEPOJD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAKNFPEPOJD_BNAEBGCGAEL_OFFSET))(this);
	}
};
