#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KAANMFGHAON_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E51170)
#define KAANMFGHAON_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E51600)
#define KAANMFGHAON_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E51200)
#define KAANMFGHAON__CTOR_OFFSET UNITYSDK_OFFSET(0x17E51560)

inline static constexpr unsigned int KAANMFGHAON_TypeDefinitionIndex = 48728;

class KAANMFGHAON : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* OKHEGEIACGI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAANMFGHAON__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAANMFGHAON_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KAANMFGHAON_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAANMFGHAON_BNAEBGCGAEL_OFFSET))(this);
	}
};
