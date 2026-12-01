#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NLPIGKDBEHE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x107DEAC0)
#define NLPIGKDBEHE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x107DF310)
#define NLPIGKDBEHE_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x107DEC00)
#define NLPIGKDBEHE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x107DECB0)
#define NLPIGKDBEHE__CTOR_OFFSET UNITYSDK_OFFSET(0x107DF1C0)

inline static constexpr unsigned int NLPIGKDBEHE_TypeDefinitionIndex = 48779;

class NLPIGKDBEHE : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x18
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPIGKDBEHE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPIGKDBEHE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLPIGKDBEHE_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NLPIGKDBEHE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPIGKDBEHE_BNAEBGCGAEL_OFFSET))(this);
	}
};
