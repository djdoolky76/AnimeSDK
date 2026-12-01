#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NAPKKKKCMKP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x173A3330)
#define NAPKKKKCMKP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x173A3AF0)
#define NAPKKKKCMKP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173A3480)
#define NAPKKKKCMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x173A39C0)

inline static constexpr unsigned int NAPKKKKCMKP_TypeDefinitionIndex = 62067;

class NAPKKKKCMKP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FHGLBEFKICA; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ABJPNNACEFB; // 0x30
	::PALBHFKANAL_1<::System::Int32>* INPKKKCABOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPKKKKCMKP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPKKKKCMKP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAPKKKKCMKP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPKKKKCMKP_BNAEBGCGAEL_OFFSET))(this);
	}
};
