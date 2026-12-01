#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NBBOHDAMJAD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xF06DA20)
#define NBBOHDAMJAD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xF06E220)
#define NBBOHDAMJAD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xF06DC30)
#define NBBOHDAMJAD__CTOR_OFFSET UNITYSDK_OFFSET(0xF06E080)

inline static constexpr unsigned int NBBOHDAMJAD_TypeDefinitionIndex = 96682;

class NBBOHDAMJAD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* JBMCJPEEJFJ; // 0x28
	::PALBHFKANAL_1<::System::String*>* HENDCAJMFHH; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* NMOCHBCBFCB; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* LJDCELDCBDC; // 0x40
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOHDAMJAD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOHDAMJAD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NBBOHDAMJAD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOHDAMJAD_BNAEBGCGAEL_OFFSET))(this);
	}
};
