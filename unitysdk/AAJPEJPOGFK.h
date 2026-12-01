#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AAJPEJPOGFK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C259D0)
#define AAJPEJPOGFK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C25D80)
#define AAJPEJPOGFK_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14C25B20)
#define AAJPEJPOGFK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C25AB0)
#define AAJPEJPOGFK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C25C90)

inline static constexpr unsigned int AAJPEJPOGFK_TypeDefinitionIndex = 60060;

class AAJPEJPOGFK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x28
	::KELKHOPINGK_1<::System::Int32>* EOAKABGJBIH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJPEJPOGFK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJPEJPOGFK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAJPEJPOGFK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAJPEJPOGFK_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJPEJPOGFK_BNAEBGCGAEL_OFFSET))(this);
	}
};
