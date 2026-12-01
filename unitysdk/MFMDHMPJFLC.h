#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MFMDHMPJFLC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11D82AF0)
#define MFMDHMPJFLC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11D82F10)
#define MFMDHMPJFLC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11D82B80)
#define MFMDHMPJFLC__CTOR_OFFSET UNITYSDK_OFFSET(0x11D82E70)

inline static constexpr unsigned int MFMDHMPJFLC_TypeDefinitionIndex = 63316;

class MFMDHMPJFLC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* GLLFFBJLCLH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMDHMPJFLC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMDHMPJFLC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MFMDHMPJFLC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMDHMPJFLC_BNAEBGCGAEL_OFFSET))(this);
	}
};
