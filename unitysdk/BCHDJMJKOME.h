#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define BCHDJMJKOME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17DC2CD0)
#define BCHDJMJKOME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17DC3150)
#define BCHDJMJKOME_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x17DC2E10)
#define BCHDJMJKOME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17DC2EC0)
#define BCHDJMJKOME__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC3000)

inline static constexpr unsigned int BCHDJMJKOME_TypeDefinitionIndex = 49131;

class BCHDJMJKOME : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Boolean>* JCECFJGPPMP; // 0x18
	::KELKHOPINGK_1<::System::String*>* HMNGAOILIOP; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHDJMJKOME__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHDJMJKOME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCHDJMJKOME_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BCHDJMJKOME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCHDJMJKOME_BNAEBGCGAEL_OFFSET))(this);
	}
};
