#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define IOCIHJIHAIB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1484CF60)
#define IOCIHJIHAIB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1484D6C0)
#define IOCIHJIHAIB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1484D040)
#define IOCIHJIHAIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1484D5D0)

inline static constexpr unsigned int IOCIHJIHAIB_TypeDefinitionIndex = 78359;

class IOCIHJIHAIB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* CJOMGEHFNCB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCIHJIHAIB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCIHJIHAIB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IOCIHJIHAIB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCIHJIHAIB_BNAEBGCGAEL_OFFSET))(this);
	}
};
