#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

template <typename T> class PALBHFKANAL_1;

#define NFFJLMOGEAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12077900)
#define NFFJLMOGEAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12078D10)
#define NFFJLMOGEAN_ECNKCBJMPBD_OFFSET UNITYSDK_OFFSET(0x120780F0)
#define NFFJLMOGEAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12077990)
#define NFFJLMOGEAN__CTOR_OFFSET UNITYSDK_OFFSET(0x12078C70)

inline static constexpr unsigned int NFFJLMOGEAN_TypeDefinitionIndex = 71966;

class NFFJLMOGEAN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* LLJMNPPPOMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJLMOGEAN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJLMOGEAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFFJLMOGEAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJLMOGEAN_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void ECNKCBJMPBD(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + NFFJLMOGEAN_ECNKCBJMPBD_OFFSET))(GKLLGGAELNG);
	}
};
