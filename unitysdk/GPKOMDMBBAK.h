#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define GPKOMDMBBAK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1889E510)
#define GPKOMDMBBAK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1889EA60)
#define GPKOMDMBBAK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1889E660)
#define GPKOMDMBBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1889E910)

inline static constexpr unsigned int GPKOMDMBBAK_TypeDefinitionIndex = 70158;

class GPKOMDMBBAK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* CFJJACMONNE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* JGMEECOFCBJ; // 0x30
	::NAKBMNEBOEM* FEKKDKCOIDD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKOMDMBBAK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKOMDMBBAK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPKOMDMBBAK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKOMDMBBAK_BNAEBGCGAEL_OFFSET))(this);
	}
};
