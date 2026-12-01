#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AIFKNGAFEGC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144CB7F0)
#define AIFKNGAFEGC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144CBD90)
#define AIFKNGAFEGC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x144CB9F0)
#define AIFKNGAFEGC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144CBAA0)
#define AIFKNGAFEGC__CTOR_OFFSET UNITYSDK_OFFSET(0x144CBBD0)

inline static constexpr unsigned int AIFKNGAFEGC_TypeDefinitionIndex = 50094;

class AIFKNGAFEGC : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* BGIPPGPLNNI; // 0x18
	::KELKHOPINGK_1<::System::Int32>* OHEPNOOJMPK; // 0x20
	::KELKHOPINGK_1<::System::Int32>* IEFCDOMKCMK; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* IAPJFAHFDOB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFKNGAFEGC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFKNGAFEGC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AIFKNGAFEGC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + AIFKNGAFEGC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFKNGAFEGC_BNAEBGCGAEL_OFFSET))(this);
	}
};
