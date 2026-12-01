#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FPHOKDLIMIB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17EF4090)
#define FPHOKDLIMIB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17EF4530)
#define FPHOKDLIMIB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17EF41E0)
#define FPHOKDLIMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF4400)

inline static constexpr unsigned int FPHOKDLIMIB_TypeDefinitionIndex = 81828;

class FPHOKDLIMIB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* OACKCDEJIOP; // 0x28
	::PALBHFKANAL_1<::System::String*>* HGKNJPEJPNM; // 0x30
	::PALBHFKANAL_1<::System::String*>* KIKFEGHPIJH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHOKDLIMIB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHOKDLIMIB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPHOKDLIMIB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHOKDLIMIB_BNAEBGCGAEL_OFFSET))(this);
	}
};
