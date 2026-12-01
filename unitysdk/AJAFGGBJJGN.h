#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AJAFGGBJJGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179B9D60)
#define AJAFGGBJJGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179BA360)
#define AJAFGGBJJGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179B9EB0)
#define AJAFGGBJJGN__CTOR_OFFSET UNITYSDK_OFFSET(0x179BA1D0)

inline static constexpr unsigned int AJAFGGBJJGN_TypeDefinitionIndex = 92765;

class AJAFGGBJJGN : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* HOPBAMFEBDI; // 0x28
	::KLEAOGNADDK* INHKHFKIEEO; // 0x30
	::PALBHFKANAL_1<::System::Int32>* FMLAJAGKGEA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAFGGBJJGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAFGGBJJGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJAFGGBJJGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAFGGBJJGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
