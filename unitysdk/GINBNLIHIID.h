#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;

#define GINBNLIHIID_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x198B20A0)
#define GINBNLIHIID_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x198B2640)
#define GINBNLIHIID_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x198B2180)
#define GINBNLIHIID_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x198B2230)
#define GINBNLIHIID__CTOR_OFFSET UNITYSDK_OFFSET(0x198B2540)

inline static constexpr unsigned int GINBNLIHIID_TypeDefinitionIndex = 50519;

class GINBNLIHIID : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBNLIHIID__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBNLIHIID_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GINBNLIHIID_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + GINBNLIHIID_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBNLIHIID_BNAEBGCGAEL_OFFSET))(this);
	}
};
