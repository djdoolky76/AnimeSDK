#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace MoleMole::Spline { class NAPPointMeta; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KBLINPGCICG_BANLKMPLHKF_OFFSET UNITYSDK_OFFSET(0x18F34270)
#define KBLINPGCICG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18F33EF0)
#define KBLINPGCICG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F34670)
#define KBLINPGCICG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18F33F80)
#define KBLINPGCICG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F345D0)

inline static constexpr unsigned int KBLINPGCICG_TypeDefinitionIndex = 59672;

class KBLINPGCICG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* KGLAKAMOBFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLINPGCICG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLINPGCICG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KBLINPGCICG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLINPGCICG_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::MoleMole::Spline::NAPPointMeta* BANLKMPLHKF(::System::String* JCHHDODCBCD)
	{
		return ((::MoleMole::Spline::NAPPointMeta*(*)(::System::String*))((::PBYTE)hIl2Cpp + KBLINPGCICG_BANLKMPLHKF_OFFSET))(JCHHDODCBCD);
	}
};
