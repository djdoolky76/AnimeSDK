#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define BGDGCDHMOPI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17793960)
#define BGDGCDHMOPI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17793AF0)
#define BGDGCDHMOPI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177939F0)
#define BGDGCDHMOPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17793A50)

inline static constexpr unsigned int BGDGCDHMOPI_TypeDefinitionIndex = 82241;

class BGDGCDHMOPI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* HMFMFAIAEJL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDGCDHMOPI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDGCDHMOPI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGDGCDHMOPI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDGCDHMOPI_BNAEBGCGAEL_OFFSET))(this);
	}
};
