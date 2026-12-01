#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define HEFKHBIDMOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CEBBE0)
#define HEFKHBIDMOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CEC050)
#define HEFKHBIDMOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13CEBCC0)
#define HEFKHBIDMOO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEBF60)

inline static constexpr unsigned int HEFKHBIDMOO_TypeDefinitionIndex = 71847;

class HEFKHBIDMOO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* BNDCHKMNMOM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKHBIDMOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKHBIDMOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HEFKHBIDMOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFKHBIDMOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
