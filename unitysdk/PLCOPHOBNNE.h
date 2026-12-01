#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KHCMGKKBMNH;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PLCOPHOBNNE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C9FDC0)
#define PLCOPHOBNNE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14CA0900)
#define PLCOPHOBNNE_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x14CA08B0)
#define PLCOPHOBNNE_KAJNEKLANKD_OFFSET UNITYSDK_OFFSET(0x14C9FFC0)
#define PLCOPHOBNNE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C9FEA0)
#define PLCOPHOBNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA07C0)

inline static constexpr unsigned int PLCOPHOBNNE_TypeDefinitionIndex = 96248;

class PLCOPHOBNNE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x28
	::PALBHFKANAL_1<::System::Int32>* MGPLHMBGPJD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCOPHOBNNE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCOPHOBNNE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLCOPHOBNNE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::KHCMGKKBMNH* KAJNEKLANKD(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::KHCMGKKBMNH*(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLCOPHOBNNE_KAJNEKLANKD_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCOPHOBNNE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void FEEKAKMNEAH(::System::String* HNPIBPELKBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCOPHOBNNE_FEEKAKMNEAH_OFFSET))(this, HNPIBPELKBD);
	}
};
