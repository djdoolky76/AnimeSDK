#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JOGLCBFNDBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B75D20)
#define JOGLCBFNDBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B76120)
#define JOGLCBFNDBN_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16B75E70)
#define JOGLCBFNDBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B75E00)
#define JOGLCBFNDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B76030)

inline static constexpr unsigned int JOGLCBFNDBN_TypeDefinitionIndex = 62368;

class JOGLCBFNDBN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EAJLNDIDPBF; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* PPPDDBIBGMO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGLCBFNDBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGLCBFNDBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOGLCBFNDBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGLCBFNDBN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOGLCBFNDBN_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
