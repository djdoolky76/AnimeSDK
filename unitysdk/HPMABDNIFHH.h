#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HPMABDNIFHH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13071DE0)
#define HPMABDNIFHH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13072810)
#define HPMABDNIFHH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13072000)
#define HPMABDNIFHH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13071F90)
#define HPMABDNIFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x13072640)

inline static constexpr unsigned int HPMABDNIFHH_TypeDefinitionIndex = 79714;

class HPMABDNIFHH : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* CIHLJCBIBKG; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* GGJDLJCOEJB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMABDNIFHH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMABDNIFHH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HPMABDNIFHH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMABDNIFHH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HPMABDNIFHH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
