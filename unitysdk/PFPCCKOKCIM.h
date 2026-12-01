#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PFPCCKOKCIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C194A20)
#define PFPCCKOKCIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C194F10)
#define PFPCCKOKCIM_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1C194BE0)
#define PFPCCKOKCIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C194B70)
#define PFPCCKOKCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C194DE0)

inline static constexpr unsigned int PFPCCKOKCIM_TypeDefinitionIndex = 82040;

class PFPCCKOKCIM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* CDNNILCOJGI; // 0x28
	::PALBHFKANAL_1<::System::Single>* JBFECIPPHNE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* HFPEKCOFFDO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCKOKCIM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCKOKCIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFPCCKOKCIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCKOKCIM_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFPCCKOKCIM_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
