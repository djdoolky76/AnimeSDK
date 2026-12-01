#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KBJJLLOHODJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xFF16680)
#define KBJJLLOHODJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xFF169C0)
#define KBJJLLOHODJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xFF16760)
#define KBJJLLOHODJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFF168D0)

inline static constexpr unsigned int KBJJLLOHODJ_TypeDefinitionIndex = 40724;

class KBJJLLOHODJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* PDFIIOAPNIJ; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJJLLOHODJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJJLLOHODJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KBJJLLOHODJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJJLLOHODJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
