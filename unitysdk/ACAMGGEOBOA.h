#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define ACAMGGEOBOA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A600A0)
#define ACAMGGEOBOA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A60B70)
#define ACAMGGEOBOA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x13A60300)
#define ACAMGGEOBOA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A603B0)
#define ACAMGGEOBOA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A60970)

inline static constexpr unsigned int ACAMGGEOBOA_TypeDefinitionIndex = 47983;

class ACAMGGEOBOA : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* KLCNMEHGGAI; // 0x20
	::PALBHFKANAL_1<::System::Int32>* BJBJKOEDEPF; // 0x28
	::PALBHFKANAL_1<::System::String*>* IAPLGOPDKFC; // 0x30
	::KELKHOPINGK_1<::System::String*>* GKDGLGNFIFL; // 0x38
	::KELKHOPINGK_1<::System::Int32>* MJFFCMBBLJB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMGGEOBOA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMGGEOBOA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACAMGGEOBOA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + ACAMGGEOBOA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMGGEOBOA_BNAEBGCGAEL_OFFSET))(this);
	}
};
