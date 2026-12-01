#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ELNHONBEACC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A46790)
#define ELNHONBEACC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A469C0)
#define ELNHONBEACC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A46870)
#define ELNHONBEACC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A468D0)

inline static constexpr unsigned int ELNHONBEACC_TypeDefinitionIndex = 61539;

class ELNHONBEACC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* KBHMEILBDNK; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OPJCJOKDLFD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNHONBEACC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNHONBEACC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ELNHONBEACC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNHONBEACC_BNAEBGCGAEL_OFFSET))(this);
	}
};
