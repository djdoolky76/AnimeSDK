#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define IEHOMEOEHCH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18B46B70)
#define IEHOMEOEHCH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18B471F0)
#define IEHOMEOEHCH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18B46D20)
#define IEHOMEOEHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B47090)

inline static constexpr unsigned int IEHOMEOEHCH_TypeDefinitionIndex = 86638;

class IEHOMEOEHCH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* FHJALHOCFKF; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* AODFDEBJOON; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* BCCFKACMJIH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOMEOEHCH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOMEOEHCH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IEHOMEOEHCH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOMEOEHCH_BNAEBGCGAEL_OFFSET))(this);
	}
};
