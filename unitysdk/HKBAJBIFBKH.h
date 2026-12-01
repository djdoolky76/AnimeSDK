#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HKBAJBIFBKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x130503E0)
#define HKBAJBIFBKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x130508B0)
#define HKBAJBIFBKH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13050600)
#define HKBAJBIFBKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13050590)
#define HKBAJBIFBKH__CTOR_OFFSET UNITYSDK_OFFSET(0x130506E0)

inline static constexpr unsigned int HKBAJBIFBKH_TypeDefinitionIndex = 77684;

class HKBAJBIFBKH : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* DMFJEJIIHFM; // 0x28
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBAJBIFBKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBAJBIFBKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKBAJBIFBKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HKBAJBIFBKH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBAJBIFBKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
