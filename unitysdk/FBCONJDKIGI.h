#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }

#define FBCONJDKIGI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BB03440)
#define FBCONJDKIGI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BB03C50)
#define FBCONJDKIGI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1BB039E0)
#define FBCONJDKIGI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BB03490)
#define FBCONJDKIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB03C40)

inline static constexpr unsigned int FBCONJDKIGI_TypeDefinitionIndex = 74661;

class FBCONJDKIGI : public ::IKCFHPCIPMH
{
public:
	// static const ::System::Int32 OJEKAIKBAGG = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCONJDKIGI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCONJDKIGI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FBCONJDKIGI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCONJDKIGI_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean IDKBAMGJFAL(::System::Int32 POEGBGEFHLK, ::System::String*& GJMFDJBKEAG, ::System::Single& LAEECABEMGP, ::System::Single& IMKGDFLBOGO, ::System::Single& GIAPJIJPLND)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FBCONJDKIGI_IDKBAMGJFAL_OFFSET))(this, POEGBGEFHLK, GJMFDJBKEAG, LAEECABEMGP, IMKGDFLBOGO, GIAPJIJPLND);
	}
};
